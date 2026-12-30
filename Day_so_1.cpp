#include <bits/stdc++.h>//CON2_19
using namespace std ;
void print(vector<int> m) {
	for(int i=0 ; i<m.size(); i++) {
		cout<<m[i] ;
		if(i!=m.size()-1) cout<<" " ;
	} 
}
void solve(vector<int> A, int n) {
	queue<vector<int>> space ;
	space.push(A) ;
	for(int i=0 ; i<n ; i++) {
		vector<int> tmp=space.front() ;
		vector<int> x ;
		for(int j=0 ; j<tmp.size()-1 ; j++) {
			x.push_back(tmp[j]+tmp[j+1]) ;
		}
		space.push(x) ;
		cout <<"[" ;
		print(space.front()) ;
		cout<<"]\n" ;
		space.pop() ;
	}
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		vector<int> A(n) ;
		for(int &x:A) cin>>x ;
		solve(A,n) ;
	}
}
