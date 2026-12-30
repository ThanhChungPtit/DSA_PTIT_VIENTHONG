#include <bits/stdc++.h>//tong cac uoc nt co nho hon chinh no hay ko
using namespace std ;
int check(long long n) {
	if(n<2) return 0 ;
	long long m=n ;
	long long tmp=1 ;
	for(long long i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) {
			tmp*=i ;
		while(n%i==0) {
			n/=i ;
		} } }
		if(n!=1) tmp*=n ;
		if(tmp<m) {
			return 1 ;
		}
		else {
			return 0 ;
		}
 }
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		if(check(n)) {
			cout <<"YES"<<endl ;
		}
		else {
			cout <<"NO"<<endl ;
		}
	}
}













