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
const int maxn = 2e5 + 100;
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

void solve() {
    int n;
    cin >> n;
    vll a(n);
    vin(a);
    string s;
    cin >> s;
    bool res = true;
    int mx = 0;
    for(int i = 0; i < n-1; i++) {
        mx = max(mx, a[i]);
        if(mx > i+1 && s[i] == '0') {
            res = false;
            break;
        }
    }
    cout << (res ? "YES\n" : "NO\n") ;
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