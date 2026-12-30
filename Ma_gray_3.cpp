#include <bits/stdc++.h>//CON1_11
using namespace std ; 
void solve() {
	string s ; cin>>s ;
	string ans="" ; ans+=s[0] ;
	for(int i=1 ; i<s.length() ; i++) {
		ans+= ((s[i]-'0') ^ (s[i-1]-'0'))+'0' ;
	}
	cout<<ans ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		solve() ;
		cout<<endl ;
	}
}
