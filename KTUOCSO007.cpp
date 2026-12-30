#include <bits/stdc++.h>//uoc cua n nhung 0 phai uoc cua m
using namespace std ;
long long sum_uoc(long long n, long long m) {
	long long sum=0 ;
	long long k=sqrt(n) ;
	for(int i=1 ; i<=k ; i++) {    //9 18      //1 3 9
		long long value=n/i ;
		if(n%i==0) {
			if(m%i!=0&&m%value!=0) {
				sum=sum+value+i ; 
			}
			else if(m%i==0&&m%value!=0) {
				sum+=value ;
			}
			else if(m%i!=0&&m%value==0) {
				sum+=i ; 
			}
		}
        else continue ;
 	    
	 	}
	 	if(k*k==n) {
	 		 sum-=k ;
		 }
		 return sum ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n,m ;
		cin >>n>>m ;
		cout<<sum_uoc(n,m)<<endl ;
	}
}
