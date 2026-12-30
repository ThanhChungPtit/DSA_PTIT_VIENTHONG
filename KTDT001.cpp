#include <bits/stdc++.h>// so cach bieu dien n thanh 2 so tu nhien lien tiep tro len
using namespace std ;
long long countWays(long long n) {
	long long count=0 ;
	long long i=1 ;//bieu dien =2 so
	while(i*(i+1)/2<n) {//tong cac so tu 1 den i  // bieu dien =i+1 so
		long long remainder=n-i*(i+1)/2 ;//phan con lai// 1+2+3+...+i+remainder=n
		if(remainder%(i+1)==0) {//1+2+3+...i+k*(i+1)=n//
			count++ ;        //k thuoc z
		}                    //a+(a+1)+(a+2)...+(a+k-1)=k*a+k(k-1)/2=n
		i++ ;               //k*a=n-k(k-1)/2=remainder
	}                       //remainder=n-k(k-1)/2
	return count ;          //remainder thuoc z(a la so nguyen)==>co the bieu dien                     
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		cout <<countWays(n)<<endl ;
	}
}
