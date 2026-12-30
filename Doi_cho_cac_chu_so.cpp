#include <bits/stdc++.h>//CON2_26
using namespace std ;
string res ;
void Try(string s, int k) {
	if(k==0) return ;
	for(int i=0 ; i<s.length() ; i++) {
		for(int j=i+1 ; j<s.length() ; j++) {
			if(s[j]>s[i]) {
				swap(s[j],s[i]) ;
				res=max(res,s) ;
				Try(s,k-1) ;
				swap(s[j],s[i]) ;
			}
		}
	}
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int k ; cin>>k ;
		string s ; cin>>s ;
		res=s ;
		Try(s,k) ;
		cout<<res<<endl ;
	}
}
