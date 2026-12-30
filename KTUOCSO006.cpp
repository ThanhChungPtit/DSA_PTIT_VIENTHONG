#include <bits/stdc++.h>
using namespace std ;
long long sum(long long n) {
	long long tong=0 ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) {
			if(i*i==n) {
				tong+=i ;
			}
			else {
				tong+=i+n/i ;
			}
		}
	}
	return tong+1 ;
}
bool sobanbe(long long a, long long b) {
	return(sum(a)==b&&sum(b)==a) ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long a,b ;
		cin >>a>>b ;
		if(sobanbe(a,b)) cout<<"YES\n" ;
		else cout<<"NO\n" ;
	}
}
