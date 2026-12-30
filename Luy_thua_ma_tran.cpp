#include <bits/stdc++.h>//CON4_31
using namespace std ;
#define mod 1000000007
int n,k ; 
long long a[11][11] ;
long long tmp[11][11] ;
void mulmatrix(long long a[11][11], long long b[11][11]) {
	long long c[11][11]={0} ;
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			for(int k=0 ; k<n ; k++) {
				c[i][j]+=(a[i][k]%mod)*(b[k][j]%mod) ;
				c[i][j]%=mod ;
			}
		}
	}
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			a[i][j]=c[i][j] ;
		}
	}
}
void powmatrix(long long a[11][11],int k) {
	if(k==1) return ;
	powmatrix(a,k/2) ;
	mulmatrix(a,a) ;
	if(k%2==1) mulmatrix(a,tmp) ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
	cin>>n>>k ;
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			cin>>a[i][j] ;
			tmp[i][j]=a[i][j] ;
		}
	}
	powmatrix(a,k) ;
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) {
			cout<<a[i][j]<<" " ;
		}
		cout<<endl ;
	}
}  }

