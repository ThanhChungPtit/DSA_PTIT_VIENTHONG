#include <bits/stdc++.h>//CON2_37
using namespace std ;
vector<int> A[1001] ;//danh sach
bool canh[100][100] ;
int res=1 ;
void DFS(int u, int cnt) {
	res=max(res,cnt) ;
	for(int x :A[u]) {
		if(!canh[u][x]) {
			canh[u][x]=canh[x][u]=true ;
			DFS(x,cnt+1) ;
			canh[u][x]=canh[x][u]=false ;
		}
	}
}
int main () {
	int t ; cin>>t ;
	while(t--) {
		res=1 ;
		for(int i=0 ; i<1001 ; i++) A[i].clear() ;
		int n,m ; cin>>n>>m ;
		int p=n ;
		for(int i=0 ; i<m ; i++) {
			int a,b ; cin>>a>>b ;
			A[a].push_back(b) ;
			A[b].push_back(a) ;
		}
		for(int i=0 ; i<p ; i++) { //chon dinh i la dinh xuat phat
			memset(canh,false,sizeof(canh)) ;
			DFS(i,0) ;
		}
		cout<<res<<endl ;
		
	}
}
