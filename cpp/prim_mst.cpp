// prim's algorithm for minimum spanning tree
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, e;
    cout << "Nodes and edges: ";
    cin >> n >> e;
    vector<pair<int,int>> adj[100]; // {neighbour, weight}
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < e; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    vector<int> vis(n + 1, 0);
    // min heap: {weight, node, parent}
    priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;
    pq.push({0, 1, -1});
    int total = 0;
    cout << "MST edges:\n";
    while (!pq.empty()) {
        auto [w, u, par] = pq.top();
        pq.pop();
        if (vis[u]) continue;
        vis[u] = 1;
        total += w;
        if (par != -1) cout << par << " - " << u << " : " << w << endl;
        for (auto [v, wt] : adj[u]) {
            if (!vis[v]) pq.push({wt, v, u});
        }
    }
    cout << "Total cost = " << total << endl;
    return 0;
}
