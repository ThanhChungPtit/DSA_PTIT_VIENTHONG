#include<bits/stdc++.h>//so hoan hao
#include <cmath>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
	long long n ; cin >>n ;
	long long sum=1 ;
	for (int i=2 ; i<=sqrt(n) ;i++) {
		if(n%i==0) {
			sum+=i ;
			if(n/i!=i) {
				sum+=n/i ;
			}
		}
	}
	if(sum==n&&n!=1) {
		cout <<"1\n" ;
	} 
	else {
		cout <<"0\n" ;
	} }
	return 0 ;
}
