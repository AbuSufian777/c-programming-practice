// kruskal - edge sort kore cycle check
#include <bits/stdc++.h>
using namespace std;

int parentArr[100];
int findPar(int x) {
    if (parentArr[x] == x) return x;
    return parentArr[x] = findPar(parentArr[x]);
}

struct Edge { int u, v, w; };

int main() {
    int n, e;
    cout << "Nodes and edges: ";
    cin >> n >> e;
    vector<Edge> edges;
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < e; i++) {
        Edge ed;
        cin >> ed.u >> ed.v >> ed.w;
        edges.push_back(ed);
    }
    sort(edges.begin(), edges.end(), [](Edge a, Edge b){ return a.w < b.w; });
    for (int i = 1; i <= n; i++) parentArr[i] = i;
    int total = 0, taken = 0;
    cout << "MST edges:\n";
    for (Edge ed : edges) {
        int pu = findPar(ed.u);
        int pv = findPar(ed.v);
        if (pu != pv) {
            parentArr[pu] = pv;
            total += ed.w;
            taken++;
            cout << ed.u << " - " << ed.v << " : " << ed.w << endl;
            if (taken == n - 1) break;
        }
    }
    cout << "Total cost = " << total << endl;
    return 0;
}
