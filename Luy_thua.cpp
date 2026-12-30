#include<bits/stdc++.h>//CON4_21
#define mod 1000000007
using namespace std;
typedef long long ll ;
ll Pow(int n, ll k) {
	if (k == 1)return n;
	ll tmp = Pow(n, k / 2);
	if (k & 1)return tmp % mod * tmp % mod * n % mod;//so le
	else return tmp % mod * tmp % mod;
}

int main() {
	int t ; cin>>t ;
	while(t--) {
		int n ; cin>>n ;
		long long k ; cin>>k ;
		cout << Pow(n, k) % mod << endl;;
	}

}

