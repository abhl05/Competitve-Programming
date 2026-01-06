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
#define forn(i, n) for(int i = 0; i < int(n); i++) 
const int maxn = 1e7 + 43;
const int MOD = 1e9 + 7;
const ll INF = 1e13;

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

vector <int> parent;
vector<int> current_cc;
int vis[maxn];
vector <int> g[maxn];

void dfs(int vertex) {
    vis[vertex] = 1;
    current_cc.push_back(vertex);
    for(int child : g[vertex]) {
        if(vis[child]) continue;
        dfs(child);
    }
}


void solve() { // will overflow the g array. so have to use bipartite graph f
    int n, m; 
    cin >> n >> m;
    for(int i = 1; i <= m; i++) {
        int size;
        cin >> size;
        vector <int> t(size);
        vin(t);
        for(int i = 1; i < size; i++) {
            g[t[i]].push_back(t[i-1]);
            g[t[i-1]].push_back(t[i]);
        }
    }
    vector <vector<int>> components;
    for(int i = 1; i<=n; i++) {
        if(!vis[i]) {
            current_cc.clear();
            dfs(i);
            components.push_back(current_cc);
        }
    }
    vector <int> res(n+1);
    for(auto v : components) {
        for(auto node : v) {
            res[node] = v.size();
        }
    }
    for(int i = 1; i <= n; i++) cout << res[i] << " ";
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

/*#include <bits/stdc++.h>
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
#define forn(i, n) for(int i = 0; i < int(n); i++) 
const int maxn = 1e7 + 43;
const int MOD = 1e9 + 7;
const ll INF = 1e13;
 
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
 
int vis[maxn];
vector <int> g[maxn];
int cc = 0, n, m;
 
int dfs(int vertex) {
    // vis[vertex] = 1;
    // current_cc.push_back(vertex);
    // for(int child : g[vertex]) {
    //     if(vis[child]) continue;
    //     dfs(child);
    // }
    if(vis[vertex]) return 0;
    vis[vertex] = cc;
    int ans = (vertex < n ? 1 : 0);
    for(auto y : g[vertex]) {
        ans+=dfs(y);
    }
    return ans;
}
 
void solve() { // will overflow the g array. so have to use bipartite graph from person to group
    cin >> n >> m;
    for(int i = 1; i <= m; i++) {
        int size;
        cin >> size;
        for(int j = 1; j <= size; j++) {
            int x;
            cin >> x;
            x--;
            g[x].push_back(n+i); // person to group
            g[n+i].push_back(x); // group to person
        }
    }
    int siz[n];
    for(int i = 0; i < n ; i++) {
        if(!vis[i]) {
            cc++;
            siz[cc] = dfs(i);
        }
        cout << siz[vis[i]] << " " ;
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
}*/