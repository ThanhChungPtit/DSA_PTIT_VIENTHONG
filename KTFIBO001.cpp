#include<bits/stdc++.h>
using namespace std ;// tim so thu n ko thuoc day fibo
int fibo(int n) {
	int prevprev=1, prev=2, curr=3 ;
	while(n>0) {
		prevprev=prev ;
		prev=curr ;
		curr=prevprev+prev ;
		n-=(curr-prev-1) ;
	}
	n=n+(curr-prev-1) ;
	return prev+n ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; 
		cin >>n ;
		cout <<fibo(n)<<endl ;
	}
}
