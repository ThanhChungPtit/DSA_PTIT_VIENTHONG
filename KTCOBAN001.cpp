#include <bits/stdc++.h>//SO AMSTRONG
int main () {
	int t ; 
	std::cin >>t ;
	std:: cin.ignore(1) ;
	while(t--){
		std::string s ; 
		std::getline(std::cin,s) ;
		long long s1=stoll(s) ;//CHUYEN XAU THANH SO
		long long sum=0 ;
		while(s1!=0) {
			long long a=s1%10 ;
			sum+=pow(a,s.length()) ;
			s1/=10 ;
		}
		std::string s2=std::to_string(sum) ;//CHUYEN SO THANH XAU
		if(s==s2) {
			std::cout <<"1\n" ;
		}
		else {
			std::cout <<"0\n" ;
		}
	}
	return 0 ;
}
