#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
int n, m, s,t;
bool check[1001];
vector<int> A[1001];
void DFS(int u, int truoc []) {
	check[u] = true;
	for (int v : A[u]) {
		if (!check[v]) {
			truoc[v]=u
			DFS(v); }
	}
}
void ktra() {
	if(truoc[t]==0) return ;
	vector 
	int j=t ;
	while()
}
int main() {
	int t; cin >> t;
	while (t--) {
		cin >> n >> m >> s>>t;
		memset(check, false, sizeof(check));
		for (int i = 0; i < 1001; i++){
            A[i].clear(); 
			truoc[i].clear() ; 
		      }		
        for (int i = 0; i < m; i++) {
			int a, b; cin >> a >> b;
			A[a].push_back(b);
		}
		int truoc[1001]={0} ;
		DFS(s,truoc);
		check() ;

	}
}
