#include <bits/stdc++.h>
//so chinh phuong nho nhat co n chu so va tat ca cac chu so la scp
bool chuso(long long n) {
	while(n) {
		int x=n%10 ;
		if(x!=0&&x!=1&&x!=4&&x!=9) {
			return false ;
		}
		n/=10 ;
	}
	return true ;
}
int main () {
	int t ; 
	std::cin >>t ;
	while(t--) {
		long long n ;std:: cin >>n ;
		if(n==1) {
			std::cout<<"1\n" ;
		}
		else {
			for( long long i=4 ; i<=pow(10,n)-1 ; i++) {
				long long num=i*i ;
				if(num>=pow(10,n-1)&&num<pow(10,n)&&chuso(num)) {
					std::cout <<num<<std::endl ; break ;
				}
			}
		}
	}
}
