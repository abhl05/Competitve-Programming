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
    int n, m;
    cin >> n >> m;
    
    vector <vector<int>> adj(n + 1);
    forn(i, m) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector <bool> vis(n + 1, false);
    int road_count = 0;

    int cur = 1;
    vector <int> res;
    res.push_back(cur);

    queue <int> q;
    q.push(cur);
    vis[cur] = true;
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        for (auto neighbour : adj[node]) {
            if (!vis[neighbour]) {
                vis[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

    forn(i, n) {
        if (!vis[i + 1]) {
            road_count++;
            res.push_back(i + 1);
            q.push(i + 1);
            vis[i + 1] = true;
            while(!q.empty()) {
                int node = q.front();
                q.pop();
                for (auto neighbour : adj[node]) {
                    if (!vis[neighbour]) {
                        vis[neighbour] = true;
                        q.push(neighbour);
                    }
                }
            }
        }
    }
    cout << road_count << endl;
    for (int i = 1; i < res.size(); i++) {
        cout << res[i - 1] << " " << res[i] << endl;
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