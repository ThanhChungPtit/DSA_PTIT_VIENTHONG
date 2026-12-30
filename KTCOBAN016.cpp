#include <bits/stdc++.h>//SO CO N CHU SO 1, TINH BINH PHUONG SO DO
using namespace std ;
void lonhon9(int n, bool mot=1) {
	if(n>9) {
		cout<<"123456790" ;
		lonhon9(n-9,0) ;
		cout<<"098765432" ;
		if(mot) cout<<'1' ;
	}
	else {
		if(n==1) return ;
		for(int i=1 ; i<=n ; i++) {
			cout<<i ;
		}
		for(int i=n-1 ; i>1 ; i--) {
			cout<<i; ;
		}
		return ;
	}
}
void nhohon9(int n) {///111-->12321 1111-->1234321
	if(n==1){ cout<<1 ;
	return ; }
	for(int i=1 ; i<=n ; i++) {
		cout<<i ;
	}
	for(int i=n-1 ; i>0 ; i--) {
		cout<<i ;
	}
	return ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		if(n>9) lonhon9(n) ;
		else nhohon9(n) ;
		cout <<endl ;
	}
}
