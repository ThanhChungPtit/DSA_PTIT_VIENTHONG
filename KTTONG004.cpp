#include <bits/stdc++.h>//so cach bieu dien m=x1^n+x2^n+....
using namespace std ;
long long luythua(long long num,long long n) {
	if(n==0) return 1 ;
	else if(n%2==0) return luythua(num,n/2)*luythua(num,n/2) ;
	else return num*luythua(num,n/2)*luythua(num,n/2) ;
}
long long ktdequi(long long x,long long n,long long num=1,long long sum=0 ) {
    long long result=0 ;//so cach
    long long p=luythua(num,n) ;
	while(p+sum<x) {
		result+=ktdequi(x,n,num+1,p+sum) ;
		num++ ;
		p=luythua(num,n) ;
	}
	if(p+sum==x) result++ ;
	return result ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long m,n ;
		cin>>m>>n ;
		cout<<ktdequi(m,n)<<endl ;
	}
}
