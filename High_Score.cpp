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
// const int maxn = 1e7 + 43;
const int MOD = 1e9 + 7;
const ll INF = 1e18;
// int arr[maxn];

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
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n + 1);
    vector<vector<pair<int, int>>> radj(n + 1);
    forn(i, m) {
        int u, v , cost;
        cin >> u >> v >> cost;
        adj[u].push_back({cost, v});
        radj[v].push_back({cost, u});
    }
    vector<bool> reachable_from_start(n + 1, false);
    vector<bool> reachable_to_end(n + 1, false);
    // DFS from start node (1)
    function<void(int)> dfs1 = [&](int node) {
        reachable_from_start[node] = true;
        for (auto neighbor : adj[node]) {
            if (!reachable_from_start[neighbor.second]) {
                dfs1(neighbor.second);
            }
        }
    };
    dfs1(1);
    // DFS from end node (n) on reversed graph
    function<void(int)> dfs2 = [&](int node) {
        reachable_to_end[node] = true;
        for (auto neighbor : radj[node]) {
            if (!reachable_to_end[neighbor.second]) {
                dfs2(neighbor.second);
            }
        }
    };
    dfs2(n);


    // Maximizing score using modified Bellman-Ford Algorithm
    vector<int> score(n + 1, -INF);
    score[1] = 0; // Starting from node 1 with score 0
    for(int i = 0; i < n - 1; i++) {
        for(int u = 1; u <= n; u++) {
            for(auto v : adj[u]) {
                if(score[u] != -INF && score[v.second] < score[u] + v.first) {
                    score[v.second] = score[u] + v.first;
                }
            }
        }
    }
    // time complexity: O(n*m)
    // space complexity: O(n)

    // cycle detection for positive cycles
    for(int u = 1; u <= n; u++) {
        for(auto v : adj[u]) {
            if(score[u] != -INF && score[v.second] < score[u] + v.first) {
                // Positive cycle detected, check if it's reachable from start and can reach end
                if(reachable_from_start[u] && reachable_to_end[v.second]) {
                    cout << -1 << endl;
                    return;
                }
            }
        }
    }
    cout << score[n] << endl;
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