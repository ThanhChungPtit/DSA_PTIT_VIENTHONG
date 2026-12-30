#include<bits/stdc++.h>//CON9_13
using namespace std;
bool check[1001];
vector<int> A[1001];
int parent[1001] ;
void BFS(int u) {
	queue<int> X;
	X.push(u);
	check[u] = true;
	while (!X.empty()) {
		int x = X.front();
		X.pop();
		for (int v : A[x]) {
			if (!check[v]) {
				X.push(v);
				check[v] = true;
				parent[v]=x ;
			}
		}
	}
}
void path(int s,int t) {
	if(!check[t]) cout<<"-1" ;
	else {
		vector<int> duongdi ;
		while(t!=s) {
			duongdi.push_back(t) ;
			t=parent[t] ;
		}
		duongdi.push_back(s) ;
		reverse(duongdi.begin(),duongdi.end()) ;
		for(int x:duongdi) cout<<x<<" " ;
	}
}
int main() {
	int t; cin >> t;
	while (t--) {
		memset(check, false, sizeof(check));
		memset(parent,0,sizeof(parent)) ;
		for (int i = 0; i < 1001; i++)A[i].clear();
		int n, m, s,t; cin >> n >> m >>s>>t;
		for (int i = 0; i < m; i++) {
			int a, b; cin >> a >> b;
			A[a].push_back(b);
		}
		BFS(s);
		path(s,t) ;
		cout<<endl ;
	}
}

