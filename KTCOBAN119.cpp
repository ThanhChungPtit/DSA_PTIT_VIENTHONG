#include <bits/stdc++.h>//xau nhi phan thoa man k bit 0
using namespace std ;
int binery(int n) {
	int count=0 ;
	while(n>0) {
		if((n&1)==0) {//check bit cuoi cung
			count++ ;
		}
		n>>=1 ; //DICH 1 DE CHECK BIT TIEP THEO
	}
	return count ;// SO CHU SO 0
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n,k ;
		cin >>n>>k ;
		int dem=0 ;
		for(int i=0 ; i<=n ; i++) {
			if(binery(i)==k) {
				dem++ ;
			}
		}
		cout <<dem<<endl ;
	}
}
