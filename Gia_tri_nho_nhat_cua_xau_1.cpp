#include <bits/stdc++.h>//CON3_17
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int k ; cin>>k ;
		string s; cin>>s ;
		map <char,int> mp ;
		for(auto x: s) mp[x]++ ;
		priority_queue<int> dq ;
		for(auto it:mp) dq.push(it.second) ;
		while(k) {
			int x=dq.top() ;
			dq.pop() ;
			x-=1 ;
			dq.push(max(0,x)) ;
			k-=1 ;
		}
		int res=0 ;
		while(!dq.empty()) {
			int x=dq.top() ;
			dq.pop() ;
			res+=x*x ;
		}
		cout<<res<<endl ;
	}
}
