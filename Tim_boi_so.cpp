#include <bits/stdc++.h>//CON1_17
using namespace std ;
string boi(int n) {
	queue<string> boiso ;
	boiso.push("9") ;
	while(boiso.size())
 {
 	string b=boiso.front() ;
 	boiso.pop() ;
 	if(stoll(b)%n==0) return b ;
 	boiso.push(b+"0") ;
 	boiso.push(b+"9") ;
 }
 return "-1" ;}
int main ()  {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin >>n ;
		cout<<boi(n)<<endl ;
	}
}
