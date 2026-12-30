#include <bits/stdc++.h>//CON3_10
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[n] ;
		priority_queue<int,vector<int>,greater<int>> nd ;//min heap
		for(int i=0 ; i<n ; i++) {
			cin>>a[i] ;
			nd.push(a[i]) ;
		}
		int res=0 ;
		while(nd.size()>1) {
			int x=nd.top() ; nd.pop() ;
			int y=nd.top() ; nd.pop() ;
			nd.push(x+y) ;
			res=res+x+y ;
		}
		cout<<res<<endl ;
	}
}
