#include <bits/stdc++.h>//2004^x mod 29
using namespace std ;
int powmod(int a,int p) {
	if(p==1) return a%29 ;
	int x=powmod(a,p>>1) ;
	x=(x*x)%29 ;
	if(p&1) return (x*a)%29 ;//SO LE
	return x ;
}
int cnt[2004] ;
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long power ; cin >>power ;//SO MU
		if(power==0) break ;                        //2004^POWER
		int x=2004 ;//2004
		memset(cnt,0,sizeof(cnt) );
		for(int i=2 ; i<=x; i++) {// CAC UOC NGUYEN TO CUA 2004
			while(x%i==0) {
				cnt[i]+=power ;
				x/=i ;
			}
		}
		int ans=1 ;// luu ket qua cuoi cung
		for(int i=2 ; i<2004 ; i++) {
			if(cnt[i]) {
				ans=(ans*(powmod(i,cnt[i]+1)+28))%29 ;//hieu chinh gia tri, tranh bi am(+28)
				ans=(ans*powmod(i-1,27))%29 ;//dieu chinh phu hop
			}
		}
		cout <<ans<<endl ;
	}
	return 0 ;
}
