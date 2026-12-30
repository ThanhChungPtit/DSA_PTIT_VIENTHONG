#include <bits/stdc++.h>//CON6_26
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
	int n ; cin>>n ;
	int a[100000] ;
	for(int i=1 ; i<=n ; i++) cin>>a[i] ;
	int x=1 ;
	for(int i=1 ; i<n ; i++) {
		for(int j=i+1 ; j<=n ; j++) {
			if(a[i]>a[j]) swap(a[i],a[j]) ;
		}
		cout<<"Buoc "<<x<<": " ;
		for(int k=1 ; k<=n ; k++) cout<<a[k]<<" " ;
		cout<<endl ;
		x++ ;
	}
} }
