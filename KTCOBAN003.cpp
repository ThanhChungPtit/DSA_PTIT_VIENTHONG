#include <bits/stdc++.h>
//condition?a:b
// conduct a(true)
// conduct b(false)
  //dem so luong so chinh phuong trong khoang a den b                                     
int main () {                                               
	int t ; 
	std::cin >>t ;
	while(t--) {
		long long a,b ; std::cin >>a>>b ;//sqrt(b)-sqrt(a)+1 
		if(a>b) std::swap(a,b) ;
		long long start=sqrt(a) ;
		start=(start*start==a)? start:start+1 ;
		long long end=sqrt(b) ;
		int count=0 ;
		for(long i=start ; i<=end; i++) {
			count++ ;
		}
		std::cout<<count<<std::endl ;
	}
	return 0 ;
}
