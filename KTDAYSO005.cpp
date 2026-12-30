#include <bits/stdc++.h>
using namespace std ;
void duyet(int a[],int n) {
	int cnt=0 ;
	if(a[n-1]!=a[n-2]) cnt++ ;
	if(a[0]!=a[1]) cnt++ ;
	for(int i=1 ; i<n-1 ; i++) {
		if(a[i]!=a[i-1]&&a[i]!=a[i+1]) {
			cnt ++ ;
		}
	}
	cout <<cnt<<endl ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		int a[n] ;
		for(int i=0 ; i<n ; i++) {
			cin >>a[i] ;
		}
		sort(a,a+n) ;
		duyet(a,n) ;
	}
	return 0 ;
}

