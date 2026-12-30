#include<bits/stdc++.h>
#define mod                 1000000007
using namespace std;
typedef long long ll ;
ll Pow(ll n, ll k) {
	if (k == 1)return n;
	ll tmp = Pow(n, k / 2);
	if (k & 1)return tmp % mod * tmp % mod * n % mod;
	else return tmp % mod * tmp % mod;
}

int main() {
	int t ; cin>>t ;
	while(t--) {
		string n, r; cin >> n;
		r = n; 
		reverse(r.begin(),r.end());
		cout << Pow(stoll(n), stoll(r)) % mod << endl;;
	}

}

