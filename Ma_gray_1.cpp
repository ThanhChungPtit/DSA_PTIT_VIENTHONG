w#include <bits/stdc++.h>//CON1_09
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin >>n ;    // 0 1--> 00 01 11 10--> 00 01 11 010 110
		vector<string> ans ;//n=4 0000 0001 0011 0010
		ans.push_back("0") ;
		ans.push_back("1") ;
		for(int i=2 ; i<=n ; i++) {
			for(int j=ans.size()-1 ; j>=0 ; j--) {
				ans.push_back("1"+ans[j]) ;
				ans[j]="0"+ans[j] ;
			}
		}
		for(string s:ans) cout<<s<<" " ;
		cout<<endl ;
	}
}
