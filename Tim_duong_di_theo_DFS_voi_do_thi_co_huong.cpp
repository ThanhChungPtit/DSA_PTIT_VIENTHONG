#include<bits/stdc++.h>//CON9_11
using namespace std;

const int MAX = 1005;
vector<int> adj[MAX];
bool visited[MAX];
int parent[MAX];

void DFS(int u) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            parent[v] = u;
            DFS(v);
        }
    }
}

void solve() {
    int V, E, s, t;
    cin >> V >> E >> s >> t;

    for (int i = 0; i <= V; ++i) {
        adj[i].clear();
        visited[i] = false;
        parent[i] = -1;
    }

    for (int i = 0; i < E; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v); // Ð? th? có hu?ng
    }

    DFS(s);

    if (!visited[t]) {
        cout << -1 << endl;
    } else {
        vector<int> path;
        for (int v = t; v != -1; v = parent[v]) {
            path.push_back(v);
        }
        reverse(path.begin(), path.end());
        for (int v : path) {
            cout << v << " ";
        }
        cout << endl;
    }
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
