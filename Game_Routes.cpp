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

    vector<int> vis(n+1, 0);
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
    
    vector<int> dp(n+1, 0);
    dp[1] = 1; 
    for (auto u : topo_order) {
        for (auto v : adj[u]) {
            dp[v] = (dp[v] + dp[u]) % MOD;
        }
    }
    
    cout << dp[n] % MOD << endl;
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