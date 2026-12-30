#include<bits/stdc++.h>//CON9_10
using namespace std;
bool check[1001];
vector<int> A[1001];
int truoc[1001] ;
void DFS(int u) {
	check[u] = true;
	for (int v : A[u]) {
		if (!check[v]){
			truoc[v]=u ;
			DFS(v);
			
	}
}
}
void path(int s, int t) {
	if(!check[t]) cout<<"-1" ;
	else {
		vector<int> duong ;
		while(t!=s) {
			duong.push_back(t) ;
			t=truoc[t] ;
		}
		duong.push_back(s) ;
		reverse(duong.begin(),duong.end()) ;
		for(int x:duong) cout<<x<<" " ;
	}
}
int main() {
	int t; cin >> t;
	while (t--) {
		int n, m, s,t;
		cin >> n >> m >> s>>t;
		memset(check, false, sizeof(check));
		memset(truoc,0,sizeof(truoc)) ;
		for (int i = 0; i < 1001; i++)A[i].clear();
		for (int i = 0; i < m; i++) {
			int a, b; cin >> a >> b;
			A[a].push_back(b);
			A[b].push_back(a);
		}
		DFS(s);
		path(s,t) ;
		cout << endl;

	}
}
