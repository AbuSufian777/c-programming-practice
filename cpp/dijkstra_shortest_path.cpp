#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    if (!(cin >> n >> m) || n <= 0 || m < 0) return 0;

    // adj[u] holds pairs of (neighbour, weight)
    vector<vector<pair<int, int>>> adj(n);
    cout << "Enter " << m << " edges (u v weight), nodes are 0 to " << n - 1 << ":" << endl;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        if (u < 0 || u >= n || v < 0 || v >= n) continue;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); // undirected graph
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;
    if (src < 0 || src >= n) return 0;

    vector<int> dist(n, INT_MAX);
    dist[src] = 0;

    // Min-heap of (distance, node)
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, src});

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if (d > dist[u]) continue; // old entry, skip it

        for (auto edge : adj[u]) {
            int v = edge.first, w = edge.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    cout << "Shortest distances from node " << src << ":" << endl;
    for (int i = 0; i < n; i++) {
        cout << src << " -> " << i << " : ";
        if (dist[i] == INT_MAX) cout << "unreachable" << endl;
        else cout << dist[i] << endl;
    }
    return 0;
}
