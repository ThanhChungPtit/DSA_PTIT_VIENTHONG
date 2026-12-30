#include <bits/stdc++.h>// tinh so luong uoc so nguyen to cua n
using namespace std ;
long long check(long long n) {
	long long cnt=0 ;
	long long i=2 ;
	while(n>1) {
		if(n%i==0) {
			cnt++ ;
			while(n%i==0) {
				n/=i ;
			}
		}
		else {
			i++ ;
		}
	}
	return cnt ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
	    cout<<check(n)<<endl ;
	}
}
