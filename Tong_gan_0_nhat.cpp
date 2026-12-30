#include <bits/stdc++.h>//CON6_11
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[1000] ;
		for(int i=0 ; i<n ; i++) cin>>a[i] ;
		int res=INT_MAX ;
		int tmp=INT_MAX ;
		for(int i=0 ; i<n; i++) {
			for(int j=i+1 ; j<n ; j++) {
				if(abs(a[i]+a[j])<tmp) {
					tmp=abs(a[i]+a[j]) ;
					res=a[i]+a[j] ;
				}
			}
		}
		cout<<res<<endl ;
	}
}
