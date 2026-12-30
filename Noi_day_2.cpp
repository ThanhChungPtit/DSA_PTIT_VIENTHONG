#include <bits/stdc++.h>//CON3_11
#define mod 1000000007
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		long long n ; cin>>n ;
		long long a[n] ;
		priority_queue<long long,vector<long long>,greater<long long>> nd ;//min heap
		for(long long i=0 ; i<n ; i++) {
			cin>>a[i] ;
			nd.push(a[i]) ;
		}
		int res=0 ;
		while(nd.size()>1) {
			int x=nd.top() ; nd.pop() ;
			int y=nd.top() ; nd.pop() ;
			nd.push(x+y) ;
			res=(res+x+y)%mod;
		}
		cout<<res<<endl ;
	}
}
