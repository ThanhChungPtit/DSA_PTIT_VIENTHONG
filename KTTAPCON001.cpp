#include<bits/stdc++.h>
using namespace std ;
void sxtang(long long a[],long long n) {//TAP CON LON NHAT VA CO TONG LON NHAT
	long long i,j ;
	for (i=0 ; i<n-1 ; i++) {
		for(j=i+1 ; j<n ; j++) {
			if(a[i]>a[j]) swap(a[i],a[j]) ;
		}
	}
}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ; cin >>n ;
		long long a[40000],b[40000] ;
		for (long long i=0 ; i<n ; i++) {
			cin>>a[i] ;
		}
		sxtang(a,n) ;
		for(long long i=0 ; i<n ; i++) {
			b[i]=1 ;
		}
		long long j=0 ;
		for (long long i=0 ; i<n-1 ; i++) {
			if(a[i]==a[i+1]) {
				b[j]++ ;
			}
			else j++ ;
		}
		long long count=1 ;
		for(long long i=0 ; i<=j ; i++) {//SO TAP CON=(B[0]+1)*(B[1]+1)*...(B[J]+1)
			count*=(b[i]+1) ;
		}
		cout<<count-1<<" [" ;// loai bo tap dong
		for (long long i=0 ; i<n ; i++) {
			cout<<a[i] ;
			if(i<n-1) cout<<", " ;
		}
		cout <<"]" ;
		if(t!=0) cout<<endl ;
	}
}
