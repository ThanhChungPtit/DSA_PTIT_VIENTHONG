#include <bits/stdc++.h>
using namespace std ;
int nguyento(long long n) {
	for(int i=3 ; i<=sqrt(n); i+=2) {
		if(n%i==0) return 0 ;
	}
	return 1 ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		if(n<=4) cout <<"5\n" ;
		else {
			if(n%2==0) {
				n++ ; }
				while(n>0) {
					if(nguyento(n-2)&&nguyento(n)) { break ; }
					n+=2 ;
				}
			    cout<<n<<endl ; }}}

