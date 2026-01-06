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
    int n, m, q;
    cin >> n >> m >> q;
    vector <vector<pair<int, int>>> adj(n + 1);
    forn(i, m) {
        int u, v , cost;
        cin >> u >> v >> cost;
        adj[u].push_back({cost, v});
        adj[v].push_back({cost, u});
    }
    // Floyd-Warshall Algorithm (All-Pairs Shortest Path)
    vector<vector<int>> dist(n + 1, vector<int>(n + 1, INF));
    for(int i = 1; i <= n; i++) {
        dist[i][i] = 0;
        for(auto v : adj[i]) {
            dist[i][v.second] = min(dist[i][v.second], v.first);
            dist[v.second][i] = min(dist[v.second][i], v.first);
        }
    }
    // Main Floyd-Warshall Loop 
    for(int k = 1; k <= n; k++) {
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= n; j++) {
                if(dist[i][k] != INF && dist[k][j] != INF) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
    // Time complexity: O(n^3)
    // Space complexity: O(n^2)
    // Answering Queries
    while(q--) {
        int u, v;
        cin >> u >> v;
        if(dist[u][v] == INF) cout << -1 << endl;
        else cout << dist[u][v] << endl;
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