#include <bits/stdc++.h>//TIM SO NHO HON N CO TICH CAC CHU SO MAX
using namespace std ;//50-->36(49<50)
long long max_1(long long N) {
	if(N==0) return 1 ;
	if(N<10) return N ;//125
	return max(max_1(N/10)*(N%10),max_1(N/10-1)*9) ; //so sanh tich giua n va so nho hon n
	}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		cout<<max_1(n)<<endl ;
	}
	return 0 ;
}
