#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
	int n, s ;cin>>n>>s ;
	int a[n] ;
	for(int i=0 ; i<n ; i++) cin>>a[i] ;
	vector<bool> dp(s+1,false) ;
	dp[0]=true ;
	for(int num:a) {
		for(int i=s ; i>=num ; i--) {
			if(dp[i-num]==true) {
				dp[i]=true ;
			}
		}
	}
	if(dp[s]) cout<<"YES\n" ;
	else cout<<"NO\n" ;
} }
