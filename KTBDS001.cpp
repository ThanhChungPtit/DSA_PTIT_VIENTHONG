#include <iostream>
#include <vector>
const int MOD = 1e9 + 7;
int countWays(int N) {
    std::vector<int> dp(N + 1, 0);
    dp[0] = 1;  // Co 1 cach de bieu dien so 0

    for (int i = 1; i < N; ++i) {
        for (int j = i; j <= N; ++j) {
            dp[j] = (dp[j] + dp[j - i]) % MOD; //so cach bieu dien
        }
    }

    return dp[N];
}
int main() {
    int t;
    std::cin>>t;
    while(t--){
    int N;
    std::cin >> N;
    std::cout << countWays(N) << std::endl;
    }
    return 0;
}
