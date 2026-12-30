#include <bits/stdc++.h>//con6_10
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[n] ;
		for(int i=0 ; i<n ; i++) cin>>a[i] ;
		set<int> s ;
		for(int i=0 ; i<n ; i++) {
			int tmp=a[i] ;
			while(tmp) {
				int x=tmp%10 ;
				s.insert(x) ;
				tmp/=10 ;
			}
		}
		for(auto x: s) {
			cout<<x<<" " ;
		}
		cout<<endl ;
	}
}
