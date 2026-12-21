// bellman-ford shortest path
// works with negative edge weights too
#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, w;
};

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    if (!(cin >> n >> m)) return 0;

    vector<Edge> edges(m);
    cout << "Enter edges (u v weight), nodes from 0:\n";
    for (int i = 0; i < m; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;

    const int INF = 1e9;
    vector<int> dist(n, INF);
    dist[src] = 0;

    // relax all edges n-1 times
    for (int i = 0; i < n - 1; i++) {
        bool changed = false;
        for (auto e : edges) {
            if (dist[e.u] != INF && dist[e.u] + e.w < dist[e.v]) {
                dist[e.v] = dist[e.u] + e.w;
                changed = true;
            }
        }
        if (!changed) break;
    }

    // one more round to check negative cycle
    for (auto e : edges) {
        if (dist[e.u] != INF && dist[e.u] + e.w < dist[e.v]) {
            cout << "Negative cycle found\n";
            return 0;
        }
    }

    cout << "Shortest distances from " << src << ":\n";
    for (int i = 0; i < n; i++) {
        cout << i << " : ";
        if (dist[i] == INF) cout << "unreachable\n";
        else cout << dist[i] << "\n";
    }
    return 0;
}
