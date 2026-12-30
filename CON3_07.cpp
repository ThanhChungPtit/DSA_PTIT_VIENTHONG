#include <bits/stdc++.h>
using namespace std ;
void solve() {
	int n ; cin>>n ;
	vector<long long> a(n), b(n) ;
	for(long long &x:a) cin>>x ;
	for(long long &y:b) cin>>y ;
	sort(a.begin(),a.end()) ;
	sort(b.rbegin(),b.rend()) ;
	long long tong=0 ;
	for(int i=0 ; i<n ; i++) {
		tong+=(a[i]*b[i]) ;
	}
	cout<<tong<<endl ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		solve() ;
	}
}
