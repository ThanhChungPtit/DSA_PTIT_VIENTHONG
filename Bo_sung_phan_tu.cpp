#include <bits/stdc++.h>//CON6_19
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[n] ;
		map<int,int> m ;
		int cnt=0 ;
		int MAX=0 ;
		int MIN=1000 ;
		for(int i=0 ; i<n ; i++) {
			cin>>a[i] ;
			m[a[i]]=1 ;
			MIN=min(MIN,a[i]) ;
			MAX=max(MAX,a[i]) ;
		}
		for(int i=MIN ; i<=MAX ; i++) {
			if(m[i]==0) cnt++ ;
		}
		cout<<cnt<<endl ;
	}
}
