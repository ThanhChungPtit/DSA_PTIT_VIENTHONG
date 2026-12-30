#include <bits/stdc++.h>//tong cac so fibo chan ko vuot qua n
using namespace std ;
void fibonaci(long long n,long long sum) {
	long long f[100] ;
	f[0]=0 ; f[1]=1 ;
	for(int i=2 ; i<=92 ; i++) {
		f[i]=f[i-1]+f[i-2] ;
	}
	for(int i=0 ; i<=92 ; i++) {
		if(f[i]%2==0&&f[i]<=n) {
			sum+=f[i] ;
		}
		if(f[i]>n) {
			break ;
		} }
		cout <<sum<<endl ;
} 
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		long long sum=0 ;
		fibonaci(n,sum) ;
	}
}
