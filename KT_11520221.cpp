#include <bits/stdc++.h>
using namespace std ;
#define ll long long 
const ll mod=1e9+7 ;
ll n, k ;
struct matrix{
	ll a[20][20] ;
	friend matrix operator * (matrix x, matrix y) {//dinh nghia cach nhan 2 ma tran
		matrix kq ;                                //dinh nghia toan tu * la tt nhan mt
		for( int i=0 ; i<n ; i++) {
			for(int j=0 ; j<n ; j++) {
				kq.a[i][j]=0 ;
				for(int k=0 ; k<n ; k++) {//nhan
					kq.a[i][j]+=x.a[i][k]*y.a[k][j] ;
					kq.a[i][j]%=mod ;
				}
			}
		}
		return kq ;
	}
};
matrix powMod(matrix a, ll n) {
	if(n==1) return a ; //a*a*a
	matrix kq=powMod(a,n/2) ;
	if(n%2) return kq*kq*a ;//so le
	else return kq*kq ;//so chan
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		cin>>n>>k ;
		matrix x ;
		for(int i=0 ; i<n ; i++) {
			for(int j=0 ; j<n ; j++) {
				cin>>x.a[i][j] ;//nhap a
			}
		}
		matrix y=powMod(x,k) ;
		ll sum=0 ;
		for(int i=0 ; i<n ; i++) {//dem so phan tu
			for(int j=0 ; j<n ; j++) {
				if(j==n-i-1) {
					sum+=y.a[i][j] ;
					sum%=mod ;
				}
			}
		}
		cout<<sum<<endl ;
	}
	return 0 ;
}
