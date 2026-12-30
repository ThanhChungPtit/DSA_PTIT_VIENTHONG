#include<bits/stdc++.h>
using namespace std ;
int X[100] , cot[100] ,d1[100], d2[100] ;
int N ; int cnt=0 ;
void check(int i) {
	for(int j=1 ; j<=N ; j++) {
		if(cot[j]==1&&d1[i-j+N]==1&&d2[i+j-1]==1) {
			X[i]=j ;
			cot[j]=d1[i-j+N]=d2[i+j-1]=0 ;
			if(i==N) {
				cnt++ ;
			}
			else {
				check(i+1) ;
			}
		    cot[j]=d1[i-j+N]=d2[i+j-1]=1 ; }
	}
}

int main () {
	int t ; cin >>t ;
	while(t--){
		cin>>N ;
		for(int i=1 ; i<=99; i++) {
			cot[i]=d1[i]=d2[i]=1 ;
		}
		check(1) ;
		cout <<cnt<<endl ;
	}
}
