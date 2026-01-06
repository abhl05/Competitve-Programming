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
    vector <vector<pair<int, int>>> adj(n + 1);
    forn(i, m) {
        int u, v , cost;
        cin >> u >> v >> cost;
        adj[u].push_back({cost, v});
    }

    vector<int> dist(n + 1, -1);
    dist[1] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; // greater for min-heap, sorting by first element
    pq.push({0, 1}); // {distance, node}
    while(!pq.empty()) {
        pair <int, int> curr = pq.top();
        pq.pop();
        int d = curr.first;
        int u = curr.second;    
        if(d > dist[u]) continue;
        for(auto v : adj[u]) {
            if(dist[v.second] == -1 || dist[v.second] > dist[u] + v.first) {
                dist[v.second] = dist[u] + v.first;
                pq.push({dist[v.second], v.second});
            }
        }
    }

    for(int i = 1; i <= n; i++) {
        cout << dist[i] << " ";
    }
    cout << endl;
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