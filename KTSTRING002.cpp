#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin >>t ;
	cin.ignore(1) ;
	while (t--) {   // time=12:0?
		string time ; cin >>time ;//TIME
		string daubang ; cin >>daubang ;//=
		string s ; cin>>s ;// "??:??"
	    if(s[1]=='?') {
	    	if(s[2]>='0'&&s[2]<='3'||s[2]=='?'){
	    		s[1]='2' ;
			}
			else {
				s[1]='1' ;
			}
		}
		if(s[2]=='?') {
			if(s[1]=='2') {
				s[2]='3' ;
			}
			else {
				s[2]='9' ;
			}
		}
		if(s[4]=='?') {
		   s[4]='5' ;
			}
		if(s[5]=='?') {
			s[5]='9' ;
		}
		cout <<s<<endl ; } }
