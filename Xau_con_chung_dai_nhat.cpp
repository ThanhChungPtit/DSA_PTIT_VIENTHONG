#include <bits/stdc++.h>//CON5_1
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int dp[1001][1001]={0} ;//chuoi con chung dai nhat co i ki tu s1 va j ki tu s2
		string s1,s2 ;
		cin>>s1>>s2 ;
		for(int i=1 ; i<=s1.size() ; i++) {
			for(int j=1 ; j<=s2.size() ; j++) {
				if(s1[i-1]==s2[j-1]) dp[i][j]=dp[i-1][j-1]+1 ;//co 1 ki tu giong nhau
				else dp[i][j]=max(dp[i][j-1],dp[i-1][j]) ;
			}
		}
		cout<<dp[s1.size()][s2.size()]<<endl ;
	}
}
