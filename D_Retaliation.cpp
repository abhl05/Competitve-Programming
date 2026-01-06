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
const ll INF = 1e13;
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
    int n;
    cin >> n;
    vll a(n);
    vin(a);
    int diff = a[1] - a[0];
    for(int i = 1; i < n; i++) {
        if(a[i] - a[i-1] != diff) {
            cout << "NO\n";
            return;
        }
    }
    for(int i = 0; i < n; i++) {
        a[i] = a[i] + (diff < 0 ? diff*(n-i) : -diff*(i+1));
        if(a[i]<0 or a[i] % (n+1)) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

signed main() {
    fastIO();
    int tt = 1;
    cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}