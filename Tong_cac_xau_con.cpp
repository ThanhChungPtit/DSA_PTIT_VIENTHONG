#include <bits/stdc++.h>//CON5_20
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		string s ; cin>>s ;
		long long res=0 ;
		for(int i=0 ; i<s.length() ; i++) {
			res+=s[i]-'0' ;
			for(int j=i+1 ; j<s.length() ; j++) {
				string tmp="" ;
				for(int k=i ; k<=j ; k++) {
					tmp+=s[k] ;
				}
				res+=stoll(tmp) ;
			}
		}
		cout<<res<<endl ;
	}
}
