#include <bits/stdc++.h>
#define MOD 10000 
using namespace std ;
void hienthi(int S[],int sopt) { //in ra ket qua
	for(int i=sopt-1 ; i>=0 ; i--) {
		if(i<sopt-1&&MOD>10&&S[i]<1000) {//truong hop phan tu chi co 3 chu so
			cout <<"0" ;
		}
		if(i<sopt-1&&MOD>10&&S[i]<100) {//truong hop phan tu chi co 2 chu so
			cout <<"0" ;
		}
		if(i<sopt-1&&MOD>10&&S[i]<10) {// truong hop phan tu chi co 1 chu so
			cout <<"0" ;
		}
		cout <<S[i] ; }
		cout <<endl ;
	}
void nhanso(int S[] , int &sopt,int x) { // nhan va luu
	int nho=0 ;
	for(int i=0 ; i<sopt ; i++) { // sopt luu so luong cac chu so trong n!
		nho=S[i]*x+nho ;// 1 phan tu luu 4 chu so cua giai thua
		S[i]=nho%MOD ;
		nho=nho/MOD ;
	}
	while(nho>0) {
		S[sopt++]=nho%MOD ;
		nho=nho/MOD ;
	}
}
void giaithua( int n) {
	int S[100000] ; int sopt=1 ;
	S[0]=1 ;
	for(int i=2 ; i<=n ; i++) {
		nhanso(S,sopt,i) ;
	}
	hienthi(S,sopt) ;
}
int main () { //i!=i*(i-1)!
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		giaithua(n) ;
	}
}
