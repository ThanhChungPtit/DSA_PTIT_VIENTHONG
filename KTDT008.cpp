#include <bits/stdc++.h>// tim k max sao cho ton tai l<=x^k<=R
using namespace std ;
int luythuamax(long long L, long long R,int k) {
	long long left=0 ;
	long long right=(long long)(pow(R,1.0/k)+10) ;//pham vi tim kiem// can bac k
	while(left<right) {//tim kiem nhi phan
		long long mid=(left+right)/2 ;
		long long z=1 ;
		for(int i=0 ;i<k ; i++) {
			z*=mid ;//x^k
			if(z>=L) break ;
		}
		if(z>=L) right=mid ;// ktra xem lieu co con x nho hon hay ko?
		else left=mid+1 ; }// can phai tang x lên
	// ktra x^k co nho hon R hay ko
	long long z=1 ;
	for(int i=0 ; i<k ; i++) {
		z*=left ;
		if(z>R) break ;
	}
	if(L<=z&&z<=R) return 1 ;
	else return 0 ;
	}
int main () {
	int t ; cin >>t ;
	while(t--) {
		long long L,R ; cin>>L>>R ;
		for(int k=40 ; k>=1 ; k--) {
			if(luythuamax(L,R,k)) { cout<<k<<endl ; break ; }
		}
	}
}
