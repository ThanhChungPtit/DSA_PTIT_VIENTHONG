#include <bits/stdc++.h>
using namespace std ;
void check(string s) {
	int dem=0 ;
	stack <char> mystack ;
	for(char key : s) {
		if(key=='(') {
			mystack.push(key) ;
		}                          // (((((
		else {
			if(mystack.empty()) {
				mystack.push('(') ;
				dem++ ;
			}
			else {
				mystack.pop() ;
			}
		}
	}
	cout <<dem+mystack.size()/2<<endl ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		string s ; cin >>s ;
		check(s) ;
	}
}
