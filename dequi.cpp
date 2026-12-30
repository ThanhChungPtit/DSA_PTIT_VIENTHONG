#include <bits/stdc++.h>
using namespace std ;
/*vector<vector<int> a ;
void tim(vector<int> x, int n, int i, int tich) {
	if(tich>n||i>n) return ;
	if(tich==n) a.push_back(x) ;
	for(int j=i ; j<n ; j++) {
		if(n%j==0)  {
		x.push_back(j) ;
		    tim(x,n,j,tich*j) ;
		//back
		    x,pop_back() ;
			 }
	}
}
void phantich(int n) {
	vector<int> x ;
	a.clear() ;
	tim(x,n,2,1) ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		phantich(n) ;
		for(auto x:a) {
			for(auto i:x) cout<<i<<" " ;
			cout<<endl ;
		}
	}
}*/






/*
int x[1000] ;
int p,n ,s,ok=0 ;
int prime[1000] ;
void setup() {
	prime[0]=prime[1]=0 ;
	for(int i=2 ; i<1000 ; i++) prime[i]=1 ;
	for(int i=2 ; i<=sqrt(1000) ; i++) {
		if(prime[i]) {
			for(int j=i*2 ; j<1000 ; j+=i) prime[j]=0 ;
		}
	}
}
void tim(int start, int i,int total) {
	for(int j=start ; j<=s ; j++) {
		if(prime[j]) {
			x[i]=j ;
			total+=j ;
			if(i==n&&total==s) {
				for(int k=1 ; k<=n ; k++) {
					cout<<x[k] ;
					if(k!=n) cout<<" " ;
				}
				cout<<endl ;
			}
			else if(i<n&&total<s) tim(j,i+1,total) ;
			total-=j ;
		}
	}
}
int main () {
	setup() ;
	int t ;cin>>t ;
	while(t--) {
		cin>>p>>n>>s ;
		tim(p+1,1,0) ;
	}
}  */







#define mod 1000000007
void mintime(int n, vector<long long> a) {
	long long
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		vector<long long> a ;
		for(int i=0 ; i<n ; i++) cin>>a[i] ;
		mintime(n,a) ;
	}
}






