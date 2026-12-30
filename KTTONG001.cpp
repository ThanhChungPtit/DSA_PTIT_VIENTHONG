#include <bits/stdc++.h>//tinh tong cac so le tu l-r ;
using namespace std ;
long long tongle(long long n) {
	long long tich=(n+1)/2 ;
	long long sum=tich*tich ;
	return sum ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long l, r ; cin >>l>>r ;
		long long tong=tongle(r)-tongle(l-1) ;
		cout <<tong<<endl ;
	}
}
