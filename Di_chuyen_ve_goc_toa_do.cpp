#include <iostream>//CON5_24
using namespace std;
const int MAX = 101;
long long dp[MAX][MAX];
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m ;
        for (int i = 0; i <= n; ++i)
            for (int j = 0; j <= m; ++j)
                dp[i][j] = 0; // so cach di tu(i,j) ve (0,0)
        dp[0][0] = 1; // chi co 1 cach
        
		// Duyet tung diem (i, j)
        for (int i = 0; i <= n; ++i) {
            for (int j = 0; j <= m; ++j) {
                if (i + 1 <= n) dp[i + 1][j] += dp[i][j];      // di trai (n-1, m)
                if (j + 1 <= m) dp[i][j + 1] += dp[i][j];      // di xuong (n, m-1)
                dp[0][j] += dp[i][j];                         // nhay ve i = 0
                dp[i][0] += dp[i][j];                         // nhay ve m=j = 0
            }
        }
        cout << dp[n][m] << endl;
    }
    return 0;
}

