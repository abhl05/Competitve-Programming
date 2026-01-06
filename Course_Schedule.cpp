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

    // topological sort using Kahn's algorithm
    vector<int> indegree(n+1, 0);
    for (int u = 1; u <= n; u++) {
        for (auto v : adj[u]) {
            indegree[v]++;
        }
    }
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }
    vector<int> topo_order;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        topo_order.push_back(u);
        for (auto v : adj[u]) {
            indegree[v]--;
            if (indegree[v] == 0) {
                q.push(v);
            }
        }
    }
    if ((int)topo_order.size() != n) {
        cout << "IMPOSSIBLE" << endl;
    } else {
        for (auto node : topo_order) {
            cout << node << " ";
        }
        cout << endl;
    }

    // using DFS for topological sort
    /*vector<int> vis(n+1, 0);
    vector<int> topo_order;
    function<void(int)> dfs = [&](int u) {
        vis[u] = 1;
        for (auto v : adj[u]) {
            if (vis[v] == 0) {
                dfs(v);
            }
        }
        topo_order.push_back(u);
    };
    for (int i = 1; i <= n; i++) {
        if (vis[i] == 0) {
            dfs(i);
        }
    }
    reverse(topo_order.begin(), topo_order.end());
    for (auto node : topo_order) {
        cout << node << " ";
    }
    cout << endl;
    */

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