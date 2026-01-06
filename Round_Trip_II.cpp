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
// const int MOD = 1e9 + 7;
// const ll INF = 1e18;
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
    vector <vector<int>> adj(n+1);
    forn(i, m) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    // cycle detection in directed graph using DFS 
    vector<int> vis(n+1, 0); // 0 = unvisited, 1 = visiting, 2 = visited
    vector <int> parent(n+1, -1);
    vector <int> cycle;
    int cycle_start = -1, cycle_end = -1;

    function<bool(int)> dfs = [&](int u) {
        vis[u] = 1; // mark as visiting
        for (auto v : adj[u]) {
            if (vis[v] == 0) { // unvisited
                parent[v] = u;
                if (dfs(v)) return true;
            }
            else if (vis[v] == 1) { // back edge found
                cycle_start = v;
                cycle_end = u;
                return true;
            }
        }
        vis[u] = 2; // mark as visited
        return false;
    };

    
    for (int i = 1; i <= n; i++) {
        if (vis[i] == 0 && dfs(i)) {
            // cout << "YES\n";
            // cout << cycle_start << " " << cycle_end << endl;
            cycle.push_back(cycle_start);
            for (int v = cycle_end; v != cycle_start; v = parent[v])
                cycle.push_back(v);
            cycle.push_back(cycle_start);
            reverse(cycle.begin(), cycle.end());
            cout << cycle.size() << "\n";
            for (int v : cycle) cout << v << " ";
            cout << "\n";
            return;
        }
    }

    cout << "IMPOSSIBLE" << endl;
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