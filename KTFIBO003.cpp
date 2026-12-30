#include <bits/stdc++.h>//tim so nguyen nho nhat lon hon n ko thuoc day fibo
using namespace std ;
bool fibonaci(long long n) {
	long long f[100] ;
	f[0]=0 ; f[1]=1 ;
	for(int i=2 ; i<=92 ; i++) {
		f[i]=f[i-1]+f[i-2] ;
	}
	for(int i=0 ; i<=92 ; i++) {
		if(n==f[i]) {
			return true ;
		}
	}
	return false ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		long long i=n+1 ;
		while(fibonaci(i)) {
			i++ ;
		}
		cout <<i<<endl ;
	}
}
