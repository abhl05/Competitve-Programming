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
const int N = 202020;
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

// --- DSU (Disjoint Set Union) Implementation ---
int parent[N];
int rnk[N];
int component_size[N];

// Initialize DSU: every node is its own parent initially
void DsuInit(int n) {
    for (int i = 0; i <= n; i++) {
        parent[i] = i;
        rnk[i] = 0;
        component_size[i] = 1;
    }
}

// Find function with Path Compression
// Returns the representative (root) of the set containing v
int Find(int v) {
    if (v == parent[v])
        return v;
    return parent[v] = Find(parent[v]); // Path compression optimization
}

// Union function by Rank
// Connects the sets containing a and b
void Union(int a, int b) {
    a = Find(a);
    b = Find(b);
    if (a != b) {
        // Attach smaller rank tree under larger rank tree
        if (rnk[a] < rnk[b])
            swap(a, b);
        parent[b] = a;
        if (rnk[a] == rnk[b])
            rnk[a]++;
        component_size[a] += component_size[b];
    }
}

void solve() {
    int n, m;
    cin >> n >> m;
    DsuInit(n + 1);
    int components = n;
    int max_component_size = 1;
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        if(Find(u) != Find(v)) {
            Union(u, v);
            components--;
        }
        max_component_size = max(max_component_size, component_size[Find(u)]);
        cout << components << " " << max_component_size << endl;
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