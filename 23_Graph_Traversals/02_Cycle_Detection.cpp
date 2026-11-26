// Graph Traversals - 2. Cycle Detection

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

// Builds a directed adjacency list from an edge list.
vector<vector<int>> directed(int n, vector<pair<int, int>> e) {
    vector<vector<int>> adj(n);
    for (auto [u, v] : e) adj[u].push_back(v);
    return adj;
}

int main() {
    auto cyclic = undirected(5, {{0, 1}, {0, 2}, {1, 3}, {2, 4}, {3, 4}});
    auto tree   = undirected(5, {{0, 1}, {0, 2}, {1, 3}, {1, 4}});

    // Undirected DFS: a visited neighbour means a cycle, but every child sees its
    // own parent as visited, so the parent must be excluded explicitly.
    {
        auto hasCycle = [&](vector<vector<int>> &adj) {
            int n = adj.size();
            vector<int> vis(n, 0);
            bool found = false;
            auto dfs = [&](auto &self, int u, int p) -> void {
                vis[u] = 1;
                for (int v : adj[u]) {
                    if (v == p) continue;       // the edge we arrived on, not a cycle
                    if (vis[v]) found = true;
                    else self(self, v, u);
                }
            };
            for (int u = 0; u < n; u++) if (!vis[u]) dfs(dfs, u, -1);
            return found;
        };
        cout << hasCycle(cyclic) << " " << hasCycle(tree) << "\n";   // 1 0
    }

    // Parallel edges break the p == v test: 0-1 twice is a cycle of length 2, so
    // compare edge ids instead of endpoints when the input can repeat an edge.

    // Same idea with BFS: keep a parent array and flag any visited non-parent.
    {
        auto hasCycle = [&](vector<vector<int>> &adj) {
            int n = adj.size();
            vector<int> par(n, -2);
            for (int s = 0; s < n; s++) {
                if (par[s] != -2) continue;
                par[s] = -1;
                queue<int> q;
                q.push(s);
                while (!q.empty()) {
                    int u = q.front();
                    q.pop();
                    for (int v : adj[u]) {
                        if (v == par[u]) continue;
                        if (par[v] != -2) return true;
                        par[v] = u;
                        q.push(v);
                    }
                }
            }
            return false;
        };
        cout << hasCycle(cyclic) << " " << hasCycle(tree) << "\n";   // 1 0
    }

    auto dcyclic = directed(3, {{0, 1}, {1, 2}, {2, 0}});
    auto dag     = directed(5, {{0, 1}, {0, 2}, {1, 3}, {2, 3}, {3, 4}});

    // Directed DFS: colour 1 = on the current recursion stack, 2 = finished.
    // Only an edge back into a colour-1 node is a cycle.
    {
        auto hasCycle = [&](vector<vector<int>> &adj) {
            int n = adj.size();
            vector<int> col(n, 0);
            bool found = false;
            auto dfs = [&](auto &self, int u) -> void {
                col[u] = 1;
                for (int v : adj[u]) {
                    if (col[v] == 1) found = true;
                    else if (col[v] == 0) self(self, v);
                }
                col[u] = 2;                     // leaving u pops it off the stack
            };
            for (int u = 0; u < n; u++) if (!col[u]) dfs(dfs, u);
            return found;
        };
        cout << hasCycle(dcyclic) << " " << hasCycle(dag) << "\n";   // 1 0
    }

    // Not interchangeable: in the DAG 0->1, 0->2, 1->3, 2->3 node 3 is reached
    // twice, which the undirected "visited non-parent" rule wrongly calls a cycle.

    return 0;
}
