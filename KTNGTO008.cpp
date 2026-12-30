#include <bits/stdc++.h>
using namespace std ;
vector<int> timtapcon ;
vector<int> prime ;//so nguyen to
bool check=false ;
bool isprime(int x) {
	bool flag=true ;
	if(x==1) return false ;
	for(int i=2 ; i<=sqrt(x) ; i++) {
		if(x%i==0) return false ;
	}
	return true ;
}
void display () {
	int length=timtapcon.size() ;
	for(int i=0 ; i<length ; i++) {
		cout <<timtapcon[i]<<" " ;
	}
	cout <<endl ;
}
void primesum(int total, int N,int S, int index) {
	if(total==S&&timtapcon.size()==N) {
		check=true ;
		display() ;
		return ;
	}
	if(total>S||index==prime.size()) return ;
	timtapcon.push_back(prime[index]) ;
	primesum(total+prime[index],N,S,index+1) ;
	timtapcon.pop_back() ;//xoa phan tu cuoi khi da in duoc 1 cau hinh
	primesum(total,N,S,index+1) ;
}
void allprime(int N, int S, int P) {
	for(int i=P+1 ; i<=S ; i++) {
		if(isprime(i)) {
			prime.push_back(i) ;
		}
	}
	if(prime.size()<N) return ;
	primesum(0,N,S,0) ;
}
int main () {//N SO NGUYEN TO LON HON P VA CO TONG =S
	int P,N,S ;
	cin >>P>>N>>S ;
	allprime(N,S,P) ;
	if(!check) cout<<-1 ;
	return 0 ;
}
