#include <bits/stdc++.h>// CON3_12
using namespace std ;
bool check(map<char,int> kitu,int n) {
	for(auto &pair :kitu) {
		if(pair.second>n) return false ;
	}
	return true ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		string s ; cin>>s ;
		map<char,int> kitu ;
		for(int i=0 ; i<s.length() ; i++) {
			kitu[s[i]]++ ;
		}
		cout<<(check(kitu,(s.length()+1)/2)? "1":"-1")<<endl  ;
	}
}
