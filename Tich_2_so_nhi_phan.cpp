#include <bits/stdc++.h>//CON4_36
using namespace std ;
int nhan(string s) {
	long long tong=0 ;
	long long tmp=1 ;
	for(int i=s.length()-1 ; i>=0 ; i--) {
		if(s[i]=='1') {
			tong+=tmp ;
		}
		tmp<<=1 ;
	}
	return tong ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		string s1,s2 ;
		cin >>s1>>s2 ;
		cout<<nhan(s1)*nhan(s2)<<endl  ;
	}
}


