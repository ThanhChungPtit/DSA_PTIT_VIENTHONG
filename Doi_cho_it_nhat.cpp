#include <bits/stdc++.h>//CON6_3  doi cho phan tu hien tai voi phan tu cuoi cung nho hon no
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[n] ;
		for(int i=0 ; i<n ; i++) cin>>a[i] ;
		int k ; int  res=0 ;
		for(int i=0 ; i<n-1 ; i++) {
			k=i ;
			for(int j=i+1 ; j<n ; j++) {
				if(a[j]<a[k]) k=j ;
			}
			if(i!=k) {
				res++ ;
				swap(a[i],a[k]) ;
			}
		}
		cout<<res<<endl ;
	}
}
