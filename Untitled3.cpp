#include <bits/stdc++.h>// LUY THUA DU
using namespace std ;
#define MOD 1000000007
long long tinhtoan(long long a, long long n) {//A^N
	long long result=1 ;
	while(n) {
		if(n%2==1) {//N LA SO LE
			result=(result*a)%MOD ;
			}
			a=(a*a)%MOD ;//ngan a ko tran so
			n/=2 ;
	}
	return result ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin>>n ;
		long long tmp=n ;
		long long a=0 ;
		while(n) {
			a=a*10+n%10 ;
			n/=10 ;
		}
		long long ketqua=tinhtoan(tmp,a) ;
		cout<<ketqua<<endl ;
	}
}
