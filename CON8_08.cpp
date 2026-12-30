#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		queue<int> dq ;
		dq.push(1) ;
		while(dq.size()) {
			int x=dq.front() ;
			dq.pop() ;
			if(x%n==0) {
				cout<<x<<endl ;
				break ;
			}
			dq.push(x*10) ;
			dq.push(x*10+1) ;
		}
	}
}
