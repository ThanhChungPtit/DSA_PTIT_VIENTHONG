#include <bits/stdc++.h>//dem so lan xuat hien cua0-9 trong khoang tu a-b
using namespace std ;
int main () {
	int t ; cin >>t ;
	while(t--) {
		int arr[10]={0} ;
		long long a, b ; cin >>a>>b ;
		if(a>b) {
			swap(a,b) ;
		}
		if(a==0) { arr[0]++ ; }
		for(long long i=a ; i<=b ; i++) {
			long long t1=i ;
			while(t1>0) {
				int tmp=t1%10 ;
				arr[tmp]++ ;
				t1/=10 ;
			}
		}
		for (int i=0 ; i<10 ; i++) {
			cout<<arr[i] ;
			if(i<9) {
				cout<<' ' ;
			}
		}
		cout<<endl ;
	}
	return 0 ;
}
