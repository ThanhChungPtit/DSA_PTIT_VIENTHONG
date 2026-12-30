#include <bits/stdc++.h>
typedef unsigned long long ull ;
using namespace std ;
ull change (string s,int n ) {//CHUYEN XAU NHI PHAN THANH SO
	ull sum=0 ;
	for(int i=0 ; i<n ; i++) {
		if(s[i]=='1'){
			sum|=1<<(n-1-i) ;//moi lan dich trai tg dg nhan voi 2 // 2^(n-1-i)
		}  //000 OR 001=001//
	}
	return sum ;
}
ull print(string a, string b, int n) {
	ull aa=change(a,n) ;
	ull bb=change(b,n) ;
	if(aa==bb) return 0 ;
	return (aa>bb)?(aa-bb-1) :(bb-aa-1) ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		int n ; cin >>n ;
		string x,y ;
		cin>>x>>y ;
		cout<<print(x,y,n)<<endl ;
	}
	return 0 ;
}
