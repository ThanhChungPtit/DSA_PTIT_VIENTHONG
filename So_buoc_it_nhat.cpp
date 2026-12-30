#include<bits/stdc++.h>//CON5_23
using namespace std;
int main() {
	int t ; cin>>t ;
	while(t--){
		int n; cin >> n;
		vector<int> M(n) ; 
		vector<int> dp(n + 1, 1);
		for(int i=0 ; i<n ; i++) cin>>M[i] ;
		int res = 0;// do dai day con ko giam dai nhat
		for(int i=1 ; i<n; i++) {
			int tmp = 0;
			for(int j=0; j<i ; j++)
			  if (M[j] <= M[i]) tmp = max(tmp, dp[j]);
			dp[i] += tmp;// do dai day con ko giam ket thuc o M[i]
			res = max(res, dp[i]);
		}
		cout << n - res << endl;
	}

}
