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

int start, final;
bool res = false;

void dfs(int node, int parent, vector<vector<int>> &adj, vector<bool> &vis, vector<int> &cycle) {
    vis[node] = true;
    for(auto n : adj[node]) {
        if(!vis[n]) {
            dfs(n, node, adj, vis, cycle);
        } else if(n != parent) {
            // Cycle detected
            start = n;
            final = node;
            res = true;
            return;
        }
    }
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector <vector<int>> adj(n+1);
    forn(i, m) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> par(n + 1, -1);
    vector<bool> vis(n + 1, false);
    int cyc_start = -1, cyc_end = -1;
    bool cycle_found = false;
    
    for (int i = 1; i <= n && !cycle_found; i++) {
        if (!vis[i]) {
            stack<pair<int, int>> st;
            st.push({i, -1});
            
            while (!st.empty() && !cycle_found) {
                pair <int, int> temp = st.top();
                int u = temp.first;
                int p = temp.second;
                st.pop();
                
                if (vis[u]) continue;
                vis[u] = true;
                par[u] = p;
                
                for (int v : adj[u]) {
                    if (v == p) continue;
                    if (vis[v]) {
                        cyc_start = v;
                        cyc_end = u;
                        cycle_found = true;
                        break;
                    }
                    st.push({v, u});
                }
            }
        }
    }
    
    if (!cycle_found) {
        cout << "IMPOSSIBLE\n";
    } else {
        // Reconstruct cycle
        vector<int> path;
        path.push_back(cyc_start);
        for (int v = cyc_end; v != cyc_start; v = par[v]) {
            path.push_back(v);
        }
        path.push_back(cyc_start);
        
        cout << path.size() << "\n";
        for (int i = 0; i < path.size(); i++) {
            cout << path[i];
            if (i < path.size() - 1) cout << " ";
        }
        cout << "\n";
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