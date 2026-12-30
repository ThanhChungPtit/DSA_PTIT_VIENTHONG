#include <bits/stdc++.h>// tim x min sao cho x! co n so 0 o cuoi
using namespace std ;
bool check(long long p,long long n) {// DEM SO 0 O CUOI GIAI THUA
	long long tmp=p , count=0,f=5 ;
	while(f<=tmp) {
		count+=tmp/f ;
		f*=5 ;
	}
	return (count>=n) ;
}
long long findsum(long long n) {
	if(n==1) return 5 ;
	long long low=0 ;
	long long high=5*n ;
	while(low<high) {
		long long mid=(low+high)>>1 ;// /2
		if(check(mid,n)) high=mid ;
		else low=mid+1 ;
	}
	return low ;// LOW=HIGH
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		cout <<findsum(n)<<endl ;
	}
}
