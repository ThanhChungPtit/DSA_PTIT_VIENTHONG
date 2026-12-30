#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>> t ;
	while(t--) {
		long long arr[100000] ;
		long long n ; cin>>n ;
		for(int i=0 ; i<n ; i++) {
			cin>>arr[i] ;
		}
		int cnt=0 ;
		int d=arr[1]-arr[0] ;
		for(int j=1 ; j<n ; j++) {
			if(arr[j]!=(arr[0]+j*d)) {
				cnt++ ; break ;
			} }
			if(cnt==0) {
				cout <<"YES\n" ;
			}
			else {
				cout <<"NO\n" ;
			}
		}
	}

