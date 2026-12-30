#include <bits/stdc++.h>//phan tich n thanh tich cac so nguyen to
using namespace std ;
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long n ;
		int demso[100]={0} ;//LUYTHUA
		int giatri[100] ;
		long long final=0 ;//GIATRI
		int k=2 ;
		int dem=0 ;//so cac uoc nguyen to
		cin>>n ;
		if(n%2==0) {
			giatri[1]=2 ;//uoc nguyen to dau tien
			dem=dem+1 ;
			while(n%2==0) {
				demso[1]++ ;//luy thua
				n=n/2 ;
			}
		}
		if(n>1) {
			for(long long i=3 ; i<sqrt(n)+1 ; i+=2) {
				if(n%i==0) {
					dem=dem+1 ;
					giatri[k]=i ;
					while(n%i==0) {
						demso[k]=demso[k]+1 ;
						n=n/i ;
					}
					k++ ; }
					if(n<=1) break ; }
				}
		if(n>1) {
			dem++ ;//them 1 uoc nguyen to cuoi cung nua
			final=1 ;//so mu cua no
		}
		cout<<dem<<endl ;
		if(demso[1]) cout<<"2 "<<demso[1]<<endl ;
		for(int j=2 ; j<k ; j++) {
			if(giatri[j]) cout<<giatri[j]<<" "<<demso[j]<<endl ;
		}
		if(final) cout<<n<<" 1"<<endl ;
				}
				return 0 ;
			}
		
	

