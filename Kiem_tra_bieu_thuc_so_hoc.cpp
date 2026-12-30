#include <bits/stdc++.h>//CON7_06 //kiem tra phan tu dau ngan xep, neu no la dau thi ko bi du
using namespace std ;
int main () {
	int t ; cin>>t ;//   (a + (b)/c)     (a + b*(c-d))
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
