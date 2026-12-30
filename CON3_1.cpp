#include<bits/stdc++.h>
using namespace std ;
int M[]={1000,500,200,100,50,20,10,5,2,1} ;
int main () {
	int t ; cin>>t ; 
	while(t--) {
		int n ; cin>>n ;
		int cnt=0 ;
		for(int i=0 ; i<10 ; i++) {
			if(n>=M[i]) {
				int tien=n/M[i] ;
				cnt+=tien ;
				n=n%M[i] ;
			}
		}
		cout<<cnt<<endl ;
	}
}
