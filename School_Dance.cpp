#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
#define vll vector<ll>
#define vllp vector<pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define vin(x) for (auto &i : x) cin >> i;
#define vout(x) for (auto &i : x) cout << i << " ";
#define all(x) x.begin(), x.end()
#define forn(i, n) for(int i = 0; i < (n); i++)
const int maxn = 1e7 + 43;
const int MOD = 1e9 + 7;
const ll INF = 1e18;
int arr[maxn];
vector<pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

bool bfs(vector<vector<int>> &adj, int s, int t, vector<int> &parent, int n) {
    vector<bool> visited(n, false);

    queue<int> q;
    q.push(s);
    visited[s] = true;
    parent[s] = -1;

    // Standard BFS Loop
    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v = 0; v < n; v++) {
            // If v is not visited and there is available capacity (rGraph[u][v] > 0)
            if (!visited[v] && adj[u][v] > 0) {
                // If we found the sink, we are done
                if (v == t) {
                    parent[v] = u;
                    return true;
                }
                // Otherwise, mark visited and push to queue
                q.push(v);
                parent[v] = u;
                visited[v] = true;
            }
        }
    }

    // We didn't reach the sink
    return false;
}

// Returns the maximum flow from s to t in the given graph
void edmondsKarp(vector<vector<int>> &adj, vector<tuple<int, int, int>> &edges, int s, int t, int n) {
    int u, v;

    // Create a residual graph and fill the residual graph with
    // given capacities in the original graph as residual capacities
    // in the residual graph.
    // rGraph[i][j] indicates residual capacity of edge i-j
    vector<vector<int>> rGraph(n, vector<int>(n));
    for (u = 0; u < n; u++) {
        for (v = 0; v < n; v++) {
            rGraph[u][v] = adj[u][v];
        }
    }

    vector<vector<int>> flow(n, vector<int>(n, 0)); // To store the flow values

    vector<int> parent(n);  // This array is filled by BFS and to store path
    int max_flow = 0;  // There is no flow initially

    // Augment the flow while there is a path from source to sink
    while (bfs(rGraph, s, t, parent, n)) {
        // Find minimum residual capacity of the edges along the
        // path filled by BFS.
        int path_flow = INF;
        for (v = t; v != s; v = parent[v]) {
            u = parent[v];
            path_flow = min(path_flow, rGraph[u][v]);
        }
        
        // update residual capacities of the edges and reverse edges
        for (v = t; v != s; v = parent[v]) {
            u = parent[v];
            if(adj[u][v] > 0) {
                flow[u][v] += path_flow; // Forward edge
            } else {
                flow[v][u] -= path_flow; // Backward edge
            }
            rGraph[u][v] -= path_flow; // Reduce capacity in forward direction
            rGraph[v][u] += path_flow; // Add capacity in reverse direction (residual)
        }
        
        // Add path flow to overall flow
        max_flow += path_flow;
    }
    cout << max_flow << endl;
    n = n - 2;
    n = n / 2;

    for(auto [u, v, w] : edges) {
        if(flow[u][v] > 0) {
            cout << u << " " << v - n << endl;
        }
    }
}

int n, m, k;
void solve() {
    cin >> n >> m >> k;
    // Create capacity graph
    vector<vector<int>> capacity(2 * n + 2, vector<int>(2 * n + 2, 0));
    vector<tuple<int, int, int>> edges;

    forn(i, k) {
        int u, v, w;
        cin >> u >> v;
        if(u == v) continue;
        v += n;
        w = 1;
        edges.push_back({u, v, w});
        capacity[u][v] += w; 
        capacity[0][u] += w;
        capacity[v][2 * n + 1] += w;
    }
    // cout << edges.size() << endl;
    int s = 0; // source
    int t = 2 * n + 1; // sink
    edmondsKarp(capacity, edges, s, t, 2 * n + 2);
}

signed main() {
    fastIO();
    int tt = 1;
    // cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}