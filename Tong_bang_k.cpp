#include <bits/stdc++.h>//CON5_21
using namespace std;
#define mod 1000000007
int main () {
	int t ; cin >> t;
	while (t--) {
		int n, k; cin >> n >> k;
		int a[1005];
		for (int i = 0; i < n; i++) cin >> a[i];
		int dp[1005] = {0};
		dp[0] = 1;
        for (int j = 1; j <= k; j++) {
			for (int i = 0; i < n; i++) {
				if (j >= a[i]) {
					dp[j] = (dp[j] + dp[j - a[i]]) % mod;
				}
			}
		}
		cout << dp[k] << endl;
	}
}

