#include <bits/stdc++.h>
using namespace std ;
int MIN (string a) {
	for(int i=0 ; i<a.size() ; i++) {
			if(a[i]=='5') a[i]='3' ;
		}
	return stoi(a) ;
}
int MAX (string c) {
	for(int i=0 ; i<c.size() ; i++) {
			if(c[i]=='3') c[i]='5' ;
		}
		return stoi(c) ;
}
int main () {
	int t ;
    cin >>t ;
	while(t--) {
		string a,  b ;
	    cin>>a ;
	    cin>>b ;
		cout<<MIN(a)+MIN(b)<<" " ;
		cout<<MAX(a)+MAX(b)<<"\n" ;
	} return 0 ;
}
