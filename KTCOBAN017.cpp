#include <bits/stdc++.h>//tong lon nhat trong day
using namespace std ;
long long tongmax(long long n, int a[]) {
	int res=a[0] ;
	int present=a[0] ;
	for (int i=1 ; i<n ; i++) {
		present=max(a[i],present+a[i]) ;
		res=max(res,present) ;
	}
	return res ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		int a[n] ;
		for (int i=0 ; i<n ; i++) {
			cin >>a[i] ;
		}
	    cout <<tongmax(n,a)<<endl ;
	}
}

