#include <bits/stdc++.h>//TIM SO MIN>=N, TONG CAC CHU SO A=..B
using namespace std ;
#define MAX 1000000000000000001
long long recursive(long long result,int x,int demx,int y, int demy,long long n,int sochuso) {
if(demx+demy>sochuso+2||result>MAX) {
		return MAX ;
	}                                      //4500,4747
if(demx==demy&& result>=n) {
		return result ;
	}
return min(recursive(result*10+x,x,demx+1,y,demy,n,sochuso),recursive(result*10+y,x,demx,y,demy+1,n,sochuso)) ;
}
long long findnumber(long long n , int x, int y) {
	int sochuso=floor(log10(n))+1 ;// so chu so cua n ;
	long long result=0 ;//so can tim
	int demx=0 ;//so chu so cua x
	int demy=0 ; //so chu so cua y
	if(x==y) {
		while(result<n) {
			result=result*10+x ;
		}
		return result ;
	}
	return recursive(result,x,demx,y,demy,n,sochuso) ;
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		int x,y ;
		cin >>x>>y ;
		cout <<findnumber(n,x,y)<<endl ;
	}
	return 0 ;
}
