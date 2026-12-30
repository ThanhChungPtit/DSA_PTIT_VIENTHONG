#include <bits/stdc++.h>// in ra cac so nguyen to tu l den r
using namespace std ;
int main () {
	int t ; cin >>t ;
	while(t--) {
		int l , r ;
		cin >>l>>r ;
		int cnt=0 ;
		if(l>r) {
			swap(l,r) ;
		}
	    bool prime[r+1] ;
	    for(int i=2 ; i<=r ; i++) {
		    prime[i]=true ;
	        }
	    for (int i=2 ; i<=r ; i++) {
		    if(prime[i]==true) {
		      for (int j=2*i ; j<=r ; j+=i) {
			    prime[j]=false ;
		} }
	}
	for(int i=max(l,2) ; i<=r ; i++) {
		if(prime[i]==true) {
			cnt++ ;
		}
	} 
	cout <<cnt<<endl ; } return 0 ;
}
