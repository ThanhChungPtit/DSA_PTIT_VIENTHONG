#include<bits/stdc++.h>//CON2_36
using namespace std ;
vector<char> toantu={'+','-','*'} ;
int calculator(vector<int> num, vector<char> operators) {
	int result=num[0] ;
	for(int i=0 ; i<4 ; i++) {
		if(operators[i]=='+') result+=num[i+1] ;
		else if(operators[i]=='-') result-=num[i+1] ;
		else if(operators[i]=='*') result*=num[i+1] ;
	}
	return result ;
}
bool TryOperators(vector<int> num) {
	vector<char> operators(4) ;
	for(char point:toantu) {
		for(char point1:toantu) {
			for(char point2:toantu) {
				for(char point3:toantu) {
					operators={point,point1,point2,point3} ;
					if(calculator(num,operators)==23) return true ;
				}
			}
		}
	}
	return false ;
}
bool solve(vector<int> num) {
	sort(num.begin(),num.end()) ;
	do{
		if(TryOperators(num)) return true ;
	}
	while(next_permutation(num.begin(),num.end())) ;
	return false ;
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		vector<int> num(5) ;
		for(int i=0 ; i<5 ; i++) cin>>num[i] ;
		if(solve(num)) cout <<"YES\n" ;
		else cout<<"NO\n" ;
	}
}
