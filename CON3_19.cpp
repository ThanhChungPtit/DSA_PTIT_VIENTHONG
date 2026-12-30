#include <bits/stdc++.h>
using namespace std ;
int main () {
	int t ; cin>>t ;
	while(t--) {
		int tu, mau ;
		cin>>tu>>mau ;
		while(mau%tu) {
			int maumoi=mau/tu+1 ;
			cout<<"1/"<<maumoi<<" + " ;
			tu=tu*maumoi-mau ;
			mau=maumoi*mau ;
		}
		cout<<"1/"<<mau/tu<<endl ;
	}
}
