#include <bits/stdc++.h>
#include <stack>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
	long long n ; 
	stack <int> st ;
	cin>>n ;
	while (n!=0) {
		st.push(n%2) ;
		n/=2 ;
	}
	while (!st.empty()) {
		cout <<st.top() ;
		st.pop() ;
	}
	cout <<"\n" ; }
	
}
