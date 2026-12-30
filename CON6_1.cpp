#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		vector<int> v(100000) ;
		for(int i=0 ; i<n ; i++) cin>>v[i] ;
		sort(v.rbegin(),v.rend()) ;
		for(int i=0 ; i<n/2 ; i++) {
			if(i!=n/2-1) {
			cout<<v[i]<<" "<<v[n-i-1]<<" " ; }
			else cout<<v[i]<<" "<<v[n-i-1] ;
		}
		if(n%2==1) cout<<" "<<v[n/2] ;
		cout<<endl ;
	}
}
