// bfs traversal using queue
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, e;
    cout << "Nodes and edges: ";
    cin >> n >> e;

    vector<int> adj[100];
    cout << "Enter edges (u v):\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // undirected graph
    }

    int start;
    cout << "Start node: ";
    cin >> start;

    vector<int> vis(n + 1, 0);
    queue<int> q;
    q.push(start);
    vis[start] = 1;

    cout << "BFS order: ";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";
        for (int v : adj[u]) {
            if (!vis[v]) {
                vis[v] = 1;
                q.push(v);
            }
        }
    }
    cout << endl;
    return 0;
}
