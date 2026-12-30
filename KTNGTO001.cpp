#include <bits/stdc++.h>
using namespace std ;
bool nt(int n) {
	if(n<=1) return false ;
	for(int i=2 ; i<=sqrt(n) ; i++) {
		if(n%i==0) return false ;
	}
	return true ;
}
bool checknt(int n) {
	int demso=0 ;
	int demnguyento=0 ;
	while(n) {
		int i=n%10 ;
		if(nt(i)) {
			demnguyento++ ;
		}
		demso++ ;
		n/=10 ;
	}
	if(demso==demnguyento) {
		return true ;
	}
	else {
		return false ;
	}
}
void dem(int n) {
	int cnt=0 ;
	for(int i=2 ; i<=n ; i++) {
		if(checknt(i)&&nt(i)) cnt++ ;
	}
	cout <<cnt<<endl ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		dem(n) ;	
 }
 }
