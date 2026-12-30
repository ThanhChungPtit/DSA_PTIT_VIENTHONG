#include <bits/stdc++.h>
using namespace std ;
void nhan(string s) {
	long long tong=0 ;
	long long tmp=1 ;
	for(int i=s.length()-1 ; i>=0 ; i--) {
		if(s[i]=='1') {
			tong+=tmp ;
		}
		tmp<<=1 ;
	}
	cout<<tong<<endl ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		string s ;
		cin >>s ;
		nhan(s) ;
	}
}


