// dfs using recursion
#include <bits/stdc++.h>
using namespace std;

vector<int> adj[100];
int vis[100];

void dfs(int u) {
    vis[u] = 1;
    cout << u << " ";
    for (int v : adj[u]) {
        if (!vis[v]) dfs(v);
    }
}

int main() {
    int n, e;
    cout << "Nodes and edges: ";
    cin >> n >> e;
    cout << "Enter edges:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int start;
    cout << "Start node: ";
    cin >> start;
    cout << "DFS order: ";
    dfs(start);
    // in case graph is disconnected
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) dfs(i);
    }
    cout << endl;
    return 0;
}
