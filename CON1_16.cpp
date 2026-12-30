#include <bits/stdc++.h>
using namespace std ;
int main () {
	int n, k ; cin>>n>>k ;
	int a[n][n] ;
	for(int i=0 ; i<n ; i++) {
		for(int j=0 ; j<n ; j++) cin>>a[i][j]  ;     
	}
	vector<int> X(n) ; //vi tri cac phan tu
	for(int i=0 ; i<n ; i++) X[i]=i ;// 0 0 0    0 0 1     0 1 0
	vector<vector<int>> res ;
	do{
		int sum=0 ;
		for(int i=0 ; i<n ; i++) sum+=a[i][X[i]] ;
		if(sum==k) res.push_back(X) ;
	} while(next_permutation(X.begin(),X.end())) ;
	cout<<res.size()<<endl ;
	for(auto x:res) {
		for(int i=0 ; i<n ; i++) cout<<x[i]+1<<" " ;
		cout<<endl ;
	}
}
