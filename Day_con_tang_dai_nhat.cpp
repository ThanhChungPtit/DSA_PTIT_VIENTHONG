#include <iostream>
#include <vector>
//6
//1 2 5 4 6 2
//1 2 4 6
int main() {
    int T;
    std::cin >> T; 
    while (T--) {
        int N;
        std::cin >> N;
        std::vector<int> a(N);
        for (int i = 0; i < N; ++i) {
            std::cin >> a[i];
        }
        std::vector<int> dp(N, 1); // dp[i] luu do dai day con tang dai nhat ket thuc tai phan tu a[i]
        int res = 1;
        for (int i = 1; i < N; ++i) {
            for (int j = 0; j < i; ++j) {
                if (a[j] < a[i]) {
                    dp[i] = std::max(dp[i], dp[j] + 1);
                }
            }
            res = std::max(res, dp[i]);
        }

        std::cout << res << std::endl;
    }
    return 0;
}

