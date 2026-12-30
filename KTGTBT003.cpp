#include <bits/stdc++.h> //can giai thua
using namespace std ;
int main () {
	int t ; cin >>t ;
	for(int i=1 ; i<=t ; i++) {
		int n ; 
		cin >>n ;
		long gt=1 ;//giaithua
		float tong=0.0 ;
		for(int k=1 ; k<=n ; k++) {
			gt*=k ;
			tong=pow((tong+gt),(1.0/(k+1))) ;
		}
		cout <<fixed<<setprecision(3)<<tong<<" "<<endl ;
	}
}
