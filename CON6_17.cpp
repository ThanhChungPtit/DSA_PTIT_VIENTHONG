#include <bits/stdc++.h>//CON6_17
using namespace std ;
int main () {
	int t; cin>>t ;
	while(t--) {
		int n , m ; cin>>n>>m ;
		int a[n] ;
		int b[m] ;
		for(int i=0 ; i<n ; i++) cin>>a[i] ;
		for(int i=0 ; i<m ; i++) cin>>b[i] ;
		sort(a,a+n) ;
		sort(b,b+m) ;
		cout<<a[n-1]*b[0]<<endl ;
	}
}
