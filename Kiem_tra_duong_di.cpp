#include <iostream>//CON9_14
#include <vector>
#include <cstring>
using namespace std;
const int MAX = 1005;
vector<int> adj[MAX];
bool visited[MAX];

void dfs(int u) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) dfs(v);
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;
        for (int i = 1; i <= N; ++i) adj[i].clear();
        for (int i = 0; i < M; ++i) {
            int u, v;
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u) ;
        }
        int Q;
        cin >> Q;
        while (Q--) {
            int x, y;
            cin >> x >> y;

            memset(visited, false, sizeof(visited)); // reset visited
            dfs(x);

            if (visited[y]) cout << "YES\n";
            else cout << "NO\n";
        }
    }

    return 0;
}

