#include <bits/stdc++.h>
using namespace std ;
long long binarysearch(long long a[],long long l, long long r, long long x) {
	while(r>=l) {
		int mid=(l+r)/2 ;
		if(a[mid]==x&&a[mid-1]!=x) {
			return mid ;
		}
		if(a[mid]<x) l=mid+1 ;
		else r=mid-1 ;
	}
	return -1 ;
}
int main () {
	long long n,m,x ;
	cin>>n>>m ;
	long long a[n],b[m] ;
	for(long long i=0 ; i<n ; i++) {
		cin>>a[i] ;
	}
	for(long long i=0 ; i<m ; i++) {
		cin >>b[i] ;
	}
	for (long long j=0 ; j<m ; j++) {
		if(binarysearch(a,0,n-1,b[j])!=-1) {
			cout <<binarysearch(a,0,n-1,b[j])+1<<" " ;
		}
		else {
			cout<<0<<" " ;
		}
	}
}
