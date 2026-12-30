#include <bits/stdc++.h>   //CON3_05
using namespace std ;// hieu giua tong 2 mang con la nho nhat
void solve() {
	int n,k ; cin>>n>>k ;
	vector<int> A(n) ;//s2=total-s1
	for(int &x :A) {  //s2-s1=total-s1-s1=total-2s1
		cin>>x ;      // tuong tu voi cach chia s2
	}
	sort(A.begin(),A.end()) ;
	int total=accumulate(A.begin(),A.end(),0) ;
	int s1=accumulate(A.begin(),A.begin()+k,0) ;//k phan tu nho nhat
	int s2=accumulate(A.end()-k,A.end(),0) ;//cac phan tu con lai la lon nhat
	int hieu=max(abs(total-2*s1),abs(total-2*s2)) ;
	cout<<hieu<<endl ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		solve() ;
}}
