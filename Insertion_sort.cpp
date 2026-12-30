#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[n] ;
		for(int i=0 ; i<n ; i++) cin>>a[i] ;
		cout<<"Buoc 0: "<<a[0]<<endl ;
		for(int i=1 ; i<n ; i++) {
			int tmp=a[i] ;
			int pos=i-1 ;
			while(pos>=0&&a[pos]>tmp) {
				a[pos+1]=a[pos] ;
				pos-- ;
			}
			a[pos+1]=tmp ;
			cout<<"Buoc "<<i<<": " ;
			for(int k=0 ; k<=i ; k++) {
				cout<<a[k] ;
				if(k!=i) cout<<" " ;
				else cout<<endl ;
			}
			}
		}
	}

