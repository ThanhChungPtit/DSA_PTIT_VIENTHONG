#include <bits/stdc++.h>//CON6_18
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		vector<int> v ;
		int m, n ; cin>>m>>n ;
		for(int i=0 ; i<m+n ; i++) {
			int x ; cin>>x ;
			v.push_back(x) ;
		}
		sort(v.begin(),v.end()) ;
		for(int i=0 ; i<v.size() ; i++) {
			cout<<v[i]<<" " ;
		}
		cout<<endl ;
	}
}
