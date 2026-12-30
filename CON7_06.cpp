#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	cin.ignore(1) ;
	while(t--) {
		string s ;
		getline(cin,s) ;
		bool ok ;
		stack <char> st ;
		for(int i=0 ; i<s.length() ; i++) {
			if(s[i]!=')') st.push(s[i]) ;
			else {
				ok=true ;
				char top=st.top() ; st.pop() ;
				while(top!='(') {
					if(top=='+'||top=='-'||top=='*'||top=='/') {
						ok=false ;
					}
					top=st.top() ;
					st.pop() ;
				}
				if(ok) break ;
			}
		}
		if(ok) cout<<"Yes\n" ;
		else cout<<"No\n" ;
	}
}
