#include <bits/stdc++.h>// MAT KHAU HOP LE
using namespace std ;
bool isSpecialChar(char c) {
	return(ispunct(c)) ;// HAM CHECK KI TU DAC BIET
}
int main () {
	freopen("password.in","r",stdin) ;
	freopen("res.out","w",stdout) ;
	string s ;
	while(cin>>s) {
		bool up_char=false ;//CHU HOA
		bool low_char=false ;//CHU THUONG
		bool num_char=false ;//SO
		bool special_char=false ;//KTDB
		bool near_char=true ;//CANH NHAU
		if(s.size()<8) {
			cout<<"INVALID\n" ;
		}
		else {
			for(long long i=0 ; i<s.size() ; i++) {
				if(isupper(s[i])) {//CHU HOA
					up_char=true ;
				}
				else if(islower(s[i])) {//CHU THUONG
					low_char=true ;
				}
				else if(isdigit(s[i])) {//SO
					num_char=true ;
				}
				else if(isSpecialChar(s[i])) {//DAC BIET
					special_char=true ;
				}
			}
		for (long long i=0 ; i<s.size()-1 ;i++ ) {
			if(s[i]==s[i+1]) {//CANH NHAU
				near_char=false ;
				break ;
			}
		}
		if(up_char&&low_char&&num_char&&special_char&&near_char) {
			cout <<"VALID\n" ;
		}
		else cout <<"INVALID\n" ;
		}
	}
	return 0 ;
}
