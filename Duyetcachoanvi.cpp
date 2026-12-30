#include<bits/stdc++.h>// liet ke tat ca cac hoan vi
using namespace std ;
short int n ;
int X[15] ;// luu cac hoan vi
bool check[15]={0} ;
void Try(int i) {
	for(int j=1 ; j<=n ; j++) { //kha nang thu j
		if(check[j]==0) {
			X[i]=j ;
			check[j]=1 ;
		}
		else continue ;
		if(i<n) Try(i+1) ;
		//back
		if(i==n) {
			for(short int h=1 ; h<=n ; h++) {
				cout <<X[h]<<(h<n?" ":"\n") ;
			}
		}
		check[j]=0 ;
	}
}
int main () {
	int t ; cin >>t ;
	while(t--) {
	 cin >>n ;
		Try(1) ;
	}
	return 0 ;
}
