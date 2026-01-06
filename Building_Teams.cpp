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
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector <int> color(n+1, 0);

    forn(i, n) {
        if(color[i+1] == 0) {
            color[i+1] = 1;
            queue <int> q;
            q.push(i+1);
            while(!q.empty()) {
                int node = q.front();
                q.pop();
                for(auto n : adj[node]) {
                    if(color[n] == 0) {
                        color[n] = 3 - color[node];
                        q.push(n);
                    }
                    if(color[node] == color[n]) {
                        cout << "IMPOSSIBLE" << endl;
                        return;
                    }
                }
            }
        }
    }
    forn(i, n) {
        cout << color[i+1] << " ";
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