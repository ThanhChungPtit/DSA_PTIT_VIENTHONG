#include <bits/stdc++.h>
using namespace std ;
const int mod=1e9+7 ;
long long du(string a,int mod) {
	long long r=0 ;
	for(int i=0 ; i<a.size();i++) {
		r=r*10+a[i]-'0' ;
		r%=mod ;//tranh chan so
	}
	return r ;
}
long long pow(long long a, long long b) {
	long long res=1 ;
	while(b) {
		if(b%2==1) {//neu b la so le, thuc hien nhan voi a va chia lay du voi mod
			res*=a ;
			res%=mod ;
		}
		a*=a ;// nhan voi chinh no
		a%=mod ;//thuc hien lay mod
		b/=2 ;//chi b cho 2
	}
	return res ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		string a,b ;
		cin>>a>>b ;
		long long numA=du(a,mod) ;//du cua a voi mod
		long long numB=du(b,mod-1) ;//du cua b voi mod-1
		long long result=pow(numA,numB)%mod ;
		cout<<result<<endl ;
	}
}
