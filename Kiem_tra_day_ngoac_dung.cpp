#include <bits/stdc++.h>
#include <stack>
using namespace std ;
void check() {
string s ; cin>>s ;
		stack <char> st ;
		for(char x :s) {
			if(x=='{' || x=='[' || x=='(') {
				st.push(x) ;
			}
			else {
				if(st.empty()) {
					cout <<"NO\n" ; return ;
				}
				else {
					if(st.top()=='{'&&x=='}') {
						st.pop() ;
					}
					else if(st.top()=='['&&x==']') {
						st.pop() ;
					}
					else if(st.top()=='('&&x==')') {
						st.pop() ;
					}
				}
			}
		}
		if(st.empty()) {
			cout <<"YES\n" ;
		}
		else {
			cout <<"NO\n" ;
		} } 
int main () {
	int t ; cin >> t ;
	while(t--) {
		check() ; }}
