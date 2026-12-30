#include <bits/stdc++.h>//phan tich n thanh tong cua cac so fibo o lien tiep
using namespace std ;
long long fib[101] , dp1[101] ;
long long dp2[101] , v[101] ;
void fibonacci() {
	fib[1]=1 ;
	fib[2]=2 ;
	for (int i=3 ; i<=87 ; i++) {
		fib[i]=fib[i-1]+fib[i-2] ;
	}
}
int search(int num) {
	int cnt=0 ;
	for (int i=87 ; i>0 ; i--) {//Greedy
		if(num>=fib[i]) {
			v[cnt++]=i ;
			num-=fib[i] ;
		}
	}
	reverse(v,v+cnt) ;
	dp1[0]=1 ;//ko co so fibonacci nao nam giua
	dp2[0]=(v[0]-1)/2 ;//ton tai so fibonacci nao nam giua cac so duoc chon
	for(int i=1 ; i<cnt ; i++) {
		dp1[i]=dp1[i-1]+dp2[i-1] ;//so cach phan tich
		dp2[i]=((v[i]-v[i-1])/2)*dp2[i-1]+((v[i]-v[i-1]-1)/2)*dp1[i-1] ;//co su phan chia
	}
	return (dp1[cnt-1]+dp2[cnt-1]) ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		fibonacci() ;
		cout <<search(n)<<endl ;
	}
}
