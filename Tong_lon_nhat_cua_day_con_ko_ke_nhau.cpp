#include<iostream>//CON5_22
#include<algorithm>
#include<vector>
#include<set>
#define mod 1000000007
using namespace std;
typedef long long int ll;
int main() {
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		int M[1000000];
		for (int i = 0; i < n; i++)cin >> M[i];
		ll res = 0;
		ll dp[1000000];// tong cac phan tu ko ke nhau ket thuc tai hoac truoc truoc vi tri i
		dp[0] = M[0]; dp[1] = max(M[1], M[0]);
		for (int i = 2; i < n; i++) {
			dp[i] = max(dp[i - 1], M[i] + dp[i - 2]);//ko lay M[i] hoac lay M[i] + voi phan tu i-2
			//Tong cua day ket thuc truoc i chi co the la truoc i-1 hoac truoc i-2 + voi M[i]
			res = max(res, dp[i]);
		}
		cout << res << endl;
	}
}
