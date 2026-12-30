#include <bits/stdc++.h>//TONG CAC CUOC NGUYEN TO LON NHAT CUA CAC SO NHO HON n
using namespace std ;
long long result(long long n) {
	int prime[n+1] ;
	long long sum=0 ;
	memset(prime,0,sizeof(prime)) ;
	long long max=n/2 ;
	for (long long p=2 ; p<=max; p++) {
		if(prime[p]==0) {
			for(long long i=p*2 ; i<=n ; i+=p ) { prime[i]=p ; }
		}
	}
	for (int i=2 ; i<=n ; i++) {
		if(prime[i]) sum+=prime[i] ;
		else sum+=i ;
	}
	return sum ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		cout <<result(n)<<endl ;
	}
}
