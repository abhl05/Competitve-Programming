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

    vector <vector<int>> adj(n+1);
    forn(i, m) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
 
    bool res = false;
    int min_dist = 0;
    vector <bool> vis(n+1, false);
    vector <int> dist(n+1, -1);
    vector <int> parent(n+1, -1);
    int start = 1, end = n;
    vis[start] = true;
    dist[start] = 1;
    parent[start] = -1;
    queue <int> q;
    q.push(start);


    while(!q.empty()) {
        int node = q.front();
        q.pop();
        if(node == end) {
            res = true;
            min_dist = dist[node];
            break;
        }
        for(auto neighbour : adj[node]) {
            if(!vis[neighbour]) {
                vis[neighbour] = true;
                parent[neighbour] = node;
                dist[neighbour] = dist[node] + 1;
                q.push(neighbour);
            }        
        }
    }

    if(res) {
        cout << min_dist << endl;
        vector<int> path;
        int node = n;
        while (node != -1) {
            path.push_back(node);
            node = parent[node];
        }
        
        reverse(path.begin(), path.end());
        
        for (int i = 0; i < path.size(); i++) {
            cout << path[i];
            if (i != path.size() - 1) cout << " ";
        }
        cout << endl;
    }
    else cout << "IMPOSSIBLE" << endl;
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