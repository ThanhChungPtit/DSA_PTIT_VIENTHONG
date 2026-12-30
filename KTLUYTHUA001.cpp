#include <bits/stdc++.h>//a^n ;
using namespace std ;
long long nhan(long long a, long long res[], long long size) {
	long long nho=0 ;
	for(int i=0 ; i<size ; i++) {
		long long x=res[i]*a+nho ;
		res[i]=x%10 ;
		nho=x/10 ;
	}
	while(nho) {
		res[size]=nho%10 ;
		nho/=10 ;
		size++ ;
	}
	return size ;
}
void build(long long a, long long n) {
	if(a==0) { cout<<"0\n" ;
	return ; }
	if(n==0) { cout<<"1\n" ;
	return ;}
	long long res[100000] ;// luu ket qua
	long long size=0 ;
	long long tmp=a ;
	while(tmp) {
		res[size++]=tmp%10 ;
		tmp/=10 ;
	}
	for(int i=2 ; i<=n ; i++) {
		size=nhan(a,res,size) ;
	}
	for (int i=size-1 ; i>=0 ; i--) {
		cout <<res[i] ;
	}
	cout<<endl ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long a ;
		long long n ;
		cin >>a>>n ;
		build(a,n) ;
	}
}
