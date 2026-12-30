#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[n] ;
		int MAX=0 ;
		int dp[n+1] ;
		for(int i=0 ; i<n ; i++) {
			cin>>a[i] ;
			dp[i]=a[i] ;
		}
		for(int i=0 ; i<n ; i++) {
			for(int j=0 ; j<=i ; j++) {
				if(a[i]>a[j]) dp[i]=max(dp[i],dp[j]+a[i]) ;
			}
		}
		for(int i=0 ; i<n ; i++) MAX=max(MAX,dp[i]) ;
		cout<<MAX<<endl ;
	}
}
