#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
int main() {
	int t; cin >> t;
	while (t--) {
		int n, s, m; cin >> n >> s >> m;
		if (s * m > (s - s / 7) * n)cout << -1<<endl;//tong so luong thuc can thiet>so luong thuc co the mua
		else {
			if((s*m)%n==0) cout<<(s*m)/n<<endl ;
			else cout<<(s*m)/n+1 <<endl ;
	}
} }
