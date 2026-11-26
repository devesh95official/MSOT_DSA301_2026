// Graph Traversals - 1. Representation, BFS and DFS

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    vector<pair<int, int>> edges = {{0, 1}, {0, 2}, {1, 3}, {2, 4}, {3, 4}};

    // Adjacency list: O(V + E) memory, the default for every graph problem.
    vector<vector<int>> adj(n);
    for (auto [u, v] : edges) {
        adj[u].push_back(v);
        adj[v].push_back(u);          // drop this line and the graph is directed
    }
    for (int u = 0; u < n; u++) {
        cout << u << ":";
        for (int v : adj[u]) cout << " " << v;
        cout << "\n";
    }

    // Adjacency matrix: O(V^2) memory, only acceptable for V <= ~1000 or a dense
    // graph, and worth it when you need O(1) "is u-v an edge?" lookups.
    {
        vector<vector<int>> mat(n, vector<int>(n, 0));
        for (auto [u, v] : edges) mat[u][v] = mat[v][u] = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) cout << mat[i][j] << " ";
            cout << "\n";
        }
        cout << mat[0][1] << " " << mat[0][3] << "\n";   // 1 0
    }

    // A directed graph stores each edge once, so indegree != outdegree.
    {
        vector<vector<int>> dg(5);
        for (auto [u, v] : vector<pair<int, int>>{{0, 1}, {0, 2}, {1, 3}, {2, 3}, {3, 4}})
            dg[u].push_back(v);
        cout << dg[0].size() << " " << dg[4].size() << "\n";   // 2 0
    }

    // BFS visits by layer, so on an unweighted graph it gives shortest hops.
    // Mark visited when you push, never when you pop, or nodes enter twice.
    {
        vector<int> dist(n, -1);
        queue<int> q;
        dist[0] = 0;
        q.push(0);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            cout << u << " ";
            for (int v : adj[u]) if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
        cout << "\n";                       // 0 1 2 3 4
        for (int d : dist) cout << d << " ";
        cout << "\n";                       // 0 1 1 2 2 -1, node 5 unreachable
    }

    // Recursive DFS goes deep first. Depth is O(V), so it can blow the stack.
    {
        vector<int> vis(n, 0);
        auto dfs = [&](auto &self, int u) -> void {
            vis[u] = 1;
            cout << u << " ";
            for (int v : adj[u]) if (!vis[v]) self(self, v);
        };
        dfs(dfs, 0);
        cout << "\n";                       // 0 1 3 4 2
    }

    // Iterative DFS: check visited after popping, since a node can sit on the
    // stack several times before it is first expanded.
    {
        vector<int> vis(n, 0);
        stack<int> st;
        st.push(0);
        while (!st.empty()) {
            int u = st.top();
            st.pop();
            if (vis[u]) continue;
            vis[u] = 1;
            cout << u << " ";
            for (int v : adj[u]) if (!vis[v]) st.push(v);
        }
        cout << "\n";                       // 0 2 4 3 1, reversed neighbour order
    }

    // Components: one traversal per unvisited start vertex.
    {
        vector<int> vis(n, 0);
        auto dfs = [&](auto &self, int u) -> void {
            vis[u] = 1;
            for (int v : adj[u]) if (!vis[v]) self(self, v);
        };
        int comp = 0;
        for (int u = 0; u < n; u++) if (!vis[u]) {
            comp++;
            dfs(dfs, u);
        }
        cout << comp << "\n";               // 2, the 0-4 blob plus lone node 5
    }

    return 0;
}
