#include <iostream>//CON9_15
#include <vector>
#include <cstring>
using namespace std;
const int MAX = 10005;
vector<int> adj[MAX];
bool visited[MAX];
void dfs(int u) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v])
            dfs(v);
    }
}
int main() {
    int T;
    cin >> T;
    while (T--) {
        int V, E;
        cin >> V >> E;
        for (int i = 1; i <= V; ++i) {
            adj[i].clear();
        }
        memset(visited, false, sizeof(visited));
        for (int i = 0; i < E; ++i) {
            int u, v;
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u); 
        }

        int cnt= 0;
        for (int i = 1; i <= V; ++i) {
            if (!visited[i]) {
                dfs(i);
                cnt++;
            }
        }
        cout << cnt << endl;
    }

    return 0;
}

