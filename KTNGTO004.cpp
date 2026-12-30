#include <bits/stdc++.h>// uoc nguyen to lon nhat
using namespace std ;
long long prime (long long n) {
	while(n%2==0) {
		n/=2 ;
	}
	long long res=2 ; //uoc
	for (long long i=3 ; i<=sqrt(n) ; i+=2) {
		while(n%i==0) {
			res=i ;
			n/=i ;
		}
	}
	if(n!=1) {
		return n ;
	}
	else {
		return res ;
	} }

int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		cout <<prime(n)<<endl  ;
	}
}




