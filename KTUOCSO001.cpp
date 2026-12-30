#include<iostream>
#include<cmath>
int main(){// tinh tong cac uoc so cua n
	int test;std::cin>>test;
	while(test-->0){
		long long n;std::cin>>n;
		long long sum=1;
		if(n==1) ; else {
			for(int i=2;i<=sqrt(n);i++){
				if(n%i==0) {
					sum+=i;
				if(i*i!=n)	sum+=n/i;
				}
			}
		}
		std::cout<<sum<<std::endl;
	}
}
