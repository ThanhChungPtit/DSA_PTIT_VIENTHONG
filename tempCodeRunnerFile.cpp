#include <vector>
#include <iostream>
#include <cstring>
int dp[1001][101][101] ;
int main() {
    int t;
    std::cin >> t;
    while (t--) {
    	int m ; std::cin>>m ;
    	std::vector<int> a(m);
    	for(int i=0 ; i<m ; i++) std::cin>>a[i] ;
    	int n ; std::cin>>n ;
    	std::vector<int> b(n);
    	for(int i=0 ; i<n ; i++) std::cin>>b[i] ;
    	int p ; std::cin>>p ;
    	std::vector<int> c(p) ;
    	for(int i=0 ; i<p ; i++) std::cin>>c[i] ;
    	memset(dp,0,sizeof(dp)) ;
		for(int i=1 ; i<m+1 ; i++) {
			for(int j=1;j<n+1;j++) {
				for(int l=1;l<p+1; l++) {
						if (a[i - 1] == b[j - 1] && a[i - 1] == c[l - 1])dp[i][j][l] = dp[i - 1][j - 1][l - 1] + 1;
						else dp[i][j][l] = std::max(dp[i - 1][j][l], std::max(dp[i][j][l - 1], dp[i][j - 1][l]));
					
				}
			}
		}
		std::cout << dp[a.size()][b.size()][c.size()] << std::endl;
    }
    return 0;
}

