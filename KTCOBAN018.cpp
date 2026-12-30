#include <bits/stdc++.h>
using namespace std ;// tim so mu cua uoc so lon nhat dang 2^k cua n!
long long so(long long n) {//dem so 2 xuat hien trong n!
	long long dem=0 ;
	while(n>=2) {// dem tat ca so mu cua 2 trong n!
		n/=2 ;
		dem+=n ;
	}
	return dem ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n; cin >>n ;
		cout<<so(n)<<endl ;
	}
	
}

