#include <bits/stdc++.h>
using namespace std ;
void choose_pivot(int a[], int left, int right) {
	if(left>=right) return ;
	int pivot=a[(left+right)/2]; //phan tu chinh giua lam pivot
	int i=left;
	int j=right ;
	while(i<j) {
		while(a[i]<pivot) i++ ;
		while(a[j]>pivot) j-- ;
		

	    if(i<=j) {
		    if(i<j) swap(a[i],a[j]) ;
		    i++ ;
		    j-- ;
	 } 
	    }
	choose_pivot(a,left,j) ;// sap xep ben trai pivot
	choose_pivot(a,i,right) ; //sap xep ben phai pivot
}
void quick_sort(int a[],int n) {
	choose_pivot(a,0,n-1) ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		int a[n] ;
		for(int i=0 ; i<n ; i++) cin>>a[i] ;
		quick_sort(a,n) ;
		for(int i=0 ; i<n ; i++) {
			cout<<a[i]<<" " ;
		}
	}
}
