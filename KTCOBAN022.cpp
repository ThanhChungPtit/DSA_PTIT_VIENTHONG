#include <bits/stdc++.h>//SÔCLA
using namespace std ;
int main () {
	int t ; cin >>t ;
	while(t--) {
		int Tien, Socola, Vo ;
		cin >>Socola>>Vo>>Tien ;
		int sum=0 ;
		int doi=0 ;
		while(Tien>=Socola) {
			sum++ ;
			Tien-=Socola ;
			doi++ ;
			if(Vo==doi) {
				sum++ ;
				doi=1 ;
			}
		}
		cout <<sum<<endl ;
		
	}
}
