#include <bits/stdc++.h>
using namespace std ;
long long demso0(long long n) {
	long long cnt=0 ;
	long long i=5 ;
	while(n/i>=1) {
		cnt+= n/i ;
		i*=5 ;
	}
    return cnt ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		cout <<demso0(n)<<endl ;
	}
}
