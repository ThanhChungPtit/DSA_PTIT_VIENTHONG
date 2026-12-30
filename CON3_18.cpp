#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ; bool ok=false ;
		for(int i=n/7 ; i>=0 ; i--) {//so luong chu so 7
			int x=n-7*i ;
			if(x%4==0) {
				for(int j=0 ; j<x/4 ; j++) {
					cout<<'4' ;
				}
				for(int k=0 ; k<i ; k++ ) {
					cout<<'7' ;
				}
				cout<<endl ;
				ok=true ; break ;
				}
		}
		if (!ok) cout<<'-1'<<endl ;
	}
}
