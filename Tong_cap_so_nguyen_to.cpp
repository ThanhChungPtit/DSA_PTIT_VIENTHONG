#include <bits/stdc++.h>//CON6_14
using namespace std ;
bool isprime(int n) {
	if(n==0||n==1) return false ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) return false ;
	}
	return true ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int i=2 ;int ok=0 ;
		for(int i=2 ; i<n/2 ; i++) {
			if(isprime(i)&&isprime(n-i)) {
				ok=1 ;
				cout<<i<<" "<<n-i<<endl ;
				break ;
			}
		}
		if(ok==0) cout<<"-1\n" ;
	}
}
