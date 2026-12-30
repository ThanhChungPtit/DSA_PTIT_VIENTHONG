#include <bits/stdc++.h>
using namespace std;
int dp[1001][101][101] ;
int main() {
    int t;
    cin >> t;
    while (t--) {
    	int m ; cin>>m ;
    	vector<int> a(m);
    	for(int i=0 ; i<m ; i++) cin>>a[i] ;
    	int n ; cin>>n ;
    	vector<int> b(n);
    	for(int i=0 ; i<n ; i++) cin>>b[i] ;
    	int p ; cin>>p ;
    	vector<int> c(p) ;
    	for(int i=0 ; i<p ; i++) cin>>c[i] ;
    	memset(dp,0,sizeof(dp)) ;
		for(int i=1 ; i<m+1 ; i++) {
			for(int j=1;j<n+1;j++) {
				for(int l=1;l<p+1; l++) {
						if (a[i - 1] == b[j - 1] && a[i - 1] == c[l - 1])dp[i][j][l] = dp[i - 1][j - 1][l - 1] + 1;
						else dp[i][j][l] = max(dp[i - 1][j][l], max(dp[i][j][l - 1], dp[i][j - 1][l]));
					
				}
			}
		}
		cout << dp[a.size()][b.size()][c.size()] << endl;
    }
    return 0;
}

