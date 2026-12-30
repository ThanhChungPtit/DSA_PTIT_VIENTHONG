#include <bits/stdc++.h>
using namespace std ;
void HEXA(long long n) {
	char hexa[500] ;
	long long i=0 ;
	if(n==0) cout<<"0\n" ;
	else {
		while(n!=0) {
			long long temp=0 ;
			temp=n%16 ; 
			if(temp<10) {
				hexa[i]=temp+48 ;
				i++ ;
			}
			else {
				hexa[i]=temp+55 ;
				i++ ;
			}
			n/=16 ;
		}
	    for (long long j=i-1 ; j>=0 ; j-- ) {
	    	cout <<hexa[j] ;
		}
		cout<<endl ;	
	}
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		HEXA(n) ;
	}
	return 0 ;
}
