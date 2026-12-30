w#include <bits/stdc++.h>//CON5_11
using namespace std ;//xet cac he so nho hon k
typedef long long ll ;
int main(){
	ll c[32] = {0};
	c[0] = 1;
	for(int k = 1; k <= 31; k++){
		for(int i = 0; i <= k - 1; i++){
			c[k] += c[i] * c[k - 1 - i];
		}
	}
    int t;
	cin >> t;
	while(t--){
		int n;	cin >> n;
		cout << c[n] << endl;
	}
}

