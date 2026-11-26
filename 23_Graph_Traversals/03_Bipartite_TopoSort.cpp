// Graph Traversals - 3. Bipartite Check and Topological Sort

#include <bits/stdc++.h>
using namespace std;

// Builds an undirected adjacency list from an edge list.
vector<vector<int>> undirected(int n, vector<pair<int, int>> e) {
    vector<vector<int>> adj(n);
    for (auto [u, v] : e) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    return adj;
}

int main() {
    auto even = undirected(4, {{0, 1}, {1, 2}, {2, 3}, {3, 0}});
    auto odd  = undirected(3, {{0, 1}, {1, 2}, {2, 0}});

    // 2-colouring by BFS: a graph is bipartite exactly when it has no odd cycle,
    // because walking a cycle must return to the colour it started from.
    {
        auto bipartite = [&](vector<vector<int>> &adj) {
            int n = adj.size();
            vector<int> col(n, -1);
            for (int s = 0; s < n; s++) {
                if (col[s] != -1) continue;
                col[s] = 0;
                queue<int> q;
                q.push(s);
                while (!q.empty()) {
                    int u = q.front();
                    q.pop();
                    for (int v : adj[u]) {
                        if (col[v] == -1) {
                            col[v] = col[u] ^ 1;
                            q.push(v);
                        } else if (col[v] == col[u]) return false;
                    }
                }
            }
            return true;
        };
        cout << bipartite(even) << " " << bipartite(odd) << "\n";   // 1 0
    }

    int n = 5;
    vector<pair<int, int>> de = {{0, 1}, {0, 2}, {1, 3}, {2, 3}, {3, 4}};
    vector<vector<int>> adj(n);
    for (auto [u, v] : de) adj[u].push_back(v);

    // Kahn's: repeatedly emit a vertex whose indegree has dropped to zero.
    // If the order is shorter than n the leftovers form a cycle.
    {
        vector<int> indeg(n, 0), order;
        for (auto [u, v] : de) indeg[v]++;
        queue<int> q;
        for (int u = 0; u < n; u++) if (!indeg[u]) q.push(u);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);
        }
        for (int x : order) cout << x << " ";
        cout << "\n";                                    // 0 1 2 3 4
        cout << (order.size() == (size_t)n) << "\n";     // 1, no cycle
    }

    // A cyclic graph starves the queue immediately: every indegree is 1.
    {
        int m = 3;
        vector<vector<int>> cg(m);
        vector<int> indeg(m, 0);
        for (auto [u, v] : vector<pair<int, int>>{{0, 1}, {1, 2}, {2, 0}}) {
            cg[u].push_back(v);
            indeg[v]++;
        }
        queue<int> q;
        for (int u = 0; u < m; u++) if (!indeg[u]) q.push(u);
        int done = 0;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            done++;
            for (int v : cg[u]) if (--indeg[v] == 0) q.push(v);
        }
        cout << done << " " << (done < m) << "\n";        // 0 1, cycle detected
    }

    // DFS postorder: a vertex is pushed only after all its descendants, so the
    // reversed push order is a valid topological order. It does not detect cycles.
    {
        vector<int> vis(n, 0), order;
        auto dfs = [&](auto &self, int u) -> void {
            vis[u] = 1;
            for (int v : adj[u]) if (!vis[v]) self(self, v);
            order.push_back(u);
        };
        for (int u = 0; u < n; u++) if (!vis[u]) dfs(dfs, u);
        reverse(order.begin(), order.end());
        for (int x : order) cout << x << " ";
        cout << "\n";                                    // 0 2 1 3 4, also valid
    }

    return 0;
}
