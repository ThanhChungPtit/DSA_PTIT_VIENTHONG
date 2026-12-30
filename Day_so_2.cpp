#include <bits/stdc++.h>// CON2_20
using namespace std ;
void print(vector<int> m) {
	cout<<"[" ;
	for(int i=0 ; i<m.size(); i++) {
		cout<<m[i] ;
		if(i!=m.size()-1) cout<<" " ;
	}
	cout<<"] " ;
}
void solve(vector<int> A, int n) {
	stack<vector<int>> space ; 
	space.push(A) ;
	for(int i=0 ; i<n-1 ; i++) {
		vector<int> tmp=space.top() ;
		vector<int> x ;
		for(int j=0 ; j<tmp.size()-1 ; j++) {
			x.push_back(tmp[j]+tmp[j+1]) ;
		}
		space.push(x) ;
	}
	while(!space.empty()) {
		print(space.top()) ;
		space.pop() ; 
	}
	cout<<endl ;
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
