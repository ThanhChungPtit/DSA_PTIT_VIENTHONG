#include <bits/stdc++.h>
using namespace std ;
void chenso(int n, set<int> &fibo) {
	int f0=0, f1=1 ;
	fibo.insert(f0) ;
	fibo.insert(f1) ;
	while(f1<n) {
		int tmp=f0+f1 ;
		fibo.insert(tmp) ;
		f0=f1 ;
		f1=tmp ;
	}
}
void timcapfb( int n ) {
	set <int> fibo ;
	chenso(n,fibo) ;
	for(int i=0 ; i<n ; i++) {
		if(fibo.count(i)&&fibo.count(n-i)) {
			cout <<i<<" "<<n-i <<endl ; return ;
		}
	}
	cout <<"-1\n" ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		timcapfb(n) ;
	}
}
