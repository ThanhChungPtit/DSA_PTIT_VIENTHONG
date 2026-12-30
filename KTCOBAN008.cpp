#include <bits/stdc++.h>//S1+S2
using namespace std ;
void noi(string &s1, string &s2) {
	string tmp="0" ;
    if(s1.length()<s2.length()) {
    	swap(s1,s2) ;
	}                                                      //tmp=s2 ;
	for(int i=0 ; i<(s1.length()-s2.length())-1 ; i++) {  //while(tmp.length<s1.length){
	                                                         //tmp="0"+tmp ;
	                                                         //s2=tmp ;
		tmp=tmp+"0" ;
	}
	tmp=tmp+s2 ;
	s2=tmp ; }
void tinhtoan(string s1, string s2) {
	int nho=0 ;
		stack<int> ketqua ; 
		for(int i=s1.length()-1 ; i>=0 ; i--) {
			int x=(s1[i]-'0')+(s2[i]-'0')+nho ;
			ketqua.push(x%10) ; nho=x/10 ;
		}
	    if(nho) {
	    	ketqua.push(nho) ; }
	    while(!ketqua.empty()) {
	    	cout <<ketqua.top() ; ketqua.pop() ;
		}
}	  
int main () {
	int t ; cin >>t ;
	while(t--) {
		string s1,s2 ;
		cin>>s1>>s2 ;
		if(s1.length()!=s2.length()) {
		noi(s1,s2) ; }
		//cout <<s1<<endl<<s2<<endl ;
		tinhtoan(s1,s2) ;
		cout <<endl ;
		 } }
		
			  
