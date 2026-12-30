#include <bits/stdc++.h>// in ra chi so xuat hien dau tien cua b trong mang a
#define MAX 100000
using namespace std ;         //1      //n
long search(long x, long a[],long low, long high) {
	long pos=0 ;
	if(a[low]>x||a[high]<x) return pos ;
	while(low<=high) {
		long mid=(low+high)/2 ;
		if(x==a[mid]) {
			while(mid>=low&&a[mid-1]==x) mid-- ; //lui lai
				pos=mid ;
				break ;
			}
			if(x<a[mid]) {//tim ben phai
				high=mid-1 ;
			}
			else low=mid+1 ; //tim ben trai
	}
	return pos ;
}              //a
void sortArr(long arr[], int chiso[], int n) {
	vector<pair<long,int>> vp ;
	for(int i=0 ; i<n ; i++) {
		vp.push_back(make_pair(arr[i+1],i+1)) ;
	}                          //6 4 7 2 4 1 3 //  1 2 3 4 4 6 7  //
	                           //1 2 3 4 5 6 7 //  6 4 7 2 5 1 3  //
	sort(vp.begin(),vp.end()) ; //chi so first
	for(int i=0 ; i<vp.size() ; i++) {
		arr[i+1]=vp[i].first ;
		chiso[i+1]=vp[i].second ;
	}
	/*for (int i=0 ; i<vp.size() ; i++) {
		cout <<vp[i].first<<vp[i].second<<"," ;
	}
	cout <<endl ;*/
}
int main () {
	long a[MAX],b ;
	int chiso[MAX] ;
	 long n,m ; cin >>n>>m ;
	chiso[0]=0 ;
	for (int i=1 ; i<=n ; i++) {
		cin>>a[i] ;
		chiso[i]=i ;
	}
	sortArr(a,chiso,n) ;
	for (int i=1 ; i<=m ; i++) {
		cin>>b ;
		cout<<chiso[search(b,a,1,n)]<<" " ; }
	cout<<endl ;
}
