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

ll binexp(ll a, ll b, ll mod) {
    a %= mod;
    ll res = 1;
    while (b > 0) {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void solve() {

    // "The k-th time Dijkstra pops node n from the priority queue, that's the k-th shortest path to n."




    int n, m, k;
    cin >> n >> m >> k;
    vector <vector<pair<int, int>>> adj(n+1);
    forn(i, m) {
        int u, v, cost;
        cin >> u >> v >> cost;
        adj[u].push_back({cost, v});
    }
    // Min-heap priority queue
    priority_queue<pair<int, int>, 
                   vector<pair<int, int>>, 
                   greater<pair<int, int>>> pq;
    
    // For each node, store top k shortest distances
    vector<vector<int>> dist(n + 1);
    
    pq.push({0, 1});  // {distance, node}
    
    while (!pq.empty()) {
        pair<int, int> temp = pq.top();
        int d = temp.first;
        int u = temp.second;
        pq.pop();
        
        // If we already have k distances for this node, skip
        if (dist[u].size() >= k) continue;
        
        // Add this distance to node u's list
        dist[u].push_back(d);
        
        // Explore neighbors
        for (auto p : adj[u]) {
            if (dist[p.second].size() < k) {
                pq.push({d + p.first, p.second});
            }
        }
    }
    
    // Output the k shortest distances to node n
    for (int i = 0; i < k; i++) {
        cout << dist[n][i] << " ";
    }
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

/*vector<ll> k_shortest_with_negatives(int n, vector<tuple<int, int, ll>>& edges, 
                                     int src, int dest, int k) {
    // 1. Run Bellman-Ford from source
    vector<ll> dist(n + 1, 1e18);
    dist[src] = 0;
    
    for (int i = 0; i < n - 1; i++) {
        for (auto [u, v, w] : edges) {
            if (dist[u] < 1e17 && dist[v] > dist[u] + w) {
                dist[v] = dist[u] + w;
            }
        }
    }
    
    // 2. Check for negative cycles on path to dest
    // (Skip if problem guarantees none)
    
    // 3. Use potentials to make non-negative
    vector<ll> h = dist;
    
    // 4. Modified graph with non-negative weights
    vector<vector<pair<int, ll>>> mod_adj(n + 1);
    for (auto [u, v, w] : edges) {
        if (h[u] < 1e17 && h[v] < 1e17) {
            ll mod_w = w + h[u] - h[v];
            if (mod_w < 0) mod_w = 0;  // Should be ≥0 by Johnson's
            mod_adj[u].push_back({v, mod_w});
        }
    }
    
    // 5. Run k-shortest Dijkstra on modified graph
    vector<ll> results;
    priority_queue<pair<ll, int>, 
                   vector<pair<ll, int>>, 
                   greater<>> pq;
    
    vector<int> visited(n + 1, 0);
    pq.push({h[src], src});  // Modified distance
    
    while (!pq.empty() && results.size() < k) {
        auto [mod_d, u] = pq.top();
        pq.pop();
        
        if (u == dest) {
            // Convert back to actual distance
            ll actual_d = mod_d - h[src] + h[dest];
            results.push_back(actual_d);
        }
        
        if (visited[u] >= k) continue;
        visited[u]++;
        
        for (auto [v, mod_w] : mod_adj[u]) {
            if (visited[v] < k) {
                pq.push({mod_d + mod_w, v});
            }
        }
    }
    
    return results;
}*/