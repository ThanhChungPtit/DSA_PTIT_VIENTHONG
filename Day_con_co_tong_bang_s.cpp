#include <iostream>
#include <vector>
int main () {
	int t ; std::cin>>t ;
	while(t--) {
	int n, s ;std::cin>>n>>s ;
	int a[n] ;
	for(int i=0 ; i<n ; i++) std::cin>>a[i] ;
	std::vector<bool> dp(s+1,false) ;
	dp[0]=true ;
	for(int num:a) {
		for(int i=s ; i>=num ; i--) {
			if(dp[i-num]==true) {
				dp[i]=true ;
			}
		}
	}
	if(dp[s]) std::cout<<"YES\n" ;
	else std::cout<<"NO\n" ;
} }
