#include <bits/stdc++.h>
using namespace std ;//so doi xung gan nhat
bool check(long long n) {
	int tmp=n ;
	int nguoc=0 ;
	while(n!=0) {
		nguoc=nguoc*10+n%10 ;
		n/=10 ;
	}
	if(tmp==nguoc) {
		return true ;
	}
	return false ;
}
void trituyetdoi(long long n) {
	long long left=n-1 ;
	long long right=n+1 ;
	while(!check(left)) { left-- ;}
	while(!check(right)) {right++ ; }
	long long d1=abs(left-n) ;
	long long d2=abs(right-n) ;
	if(d1==d2) {
		cout <<left<<" " <<right<<endl ;
	}
	else {
		if(d1<d2) {
			cout <<left<<endl ;
		}
		else {
			cout<<right<<endl ;
		}
	}
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin>>n ;
		if(check(n)) {
			cout <<n<<endl ;
		}
		else {
			trituyetdoi(n) ;
		}
	}
}
