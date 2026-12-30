#include <bits/stdc++.h>
using namespace std;
//6
//1 2 5 4 6 2
//1 2 4 6
int main() {
    int T;
    cin >> T; 
    while (T--) {
        int N;
        cin >> N;
        vector<int> a(N);
        for (int i = 0; i < N; ++i) {
            cin >> a[i];
        }
        vector<int> dp(N, 1); // dp[i] luu do dai day con tang dai nhat ket thuc tai phan tu a[i]
        int res = 1;
        for (int i = 1; i < N; ++i) {
            for (int j = 0; j < i; ++j) {
                if (a[j] < a[i]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
            res = max(res, dp[i]);
        }

        cout << res << endl;
    }
    return 0;
}

