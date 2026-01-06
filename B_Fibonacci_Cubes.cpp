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
    // Write code here
    int n, m;
    cin >> n >> m;
    int maxd = arr[n] + arr[n-1];
    int mind = arr[n], reql = arr[n];
    string s = "";
    while(m--) {
        int w, l, h;
        cin >> w >> l >> h;
        int inmax = max(w, max(l, h));
        int inmin = min(w, min(l, h));
        if(inmax >= maxd and inmin >= mind) {
            s+='1';
        }
        else s+='0';
    }
    cout << s << endl;
}

signed main() {
    fastIO();
    arr[0] = arr[1] = 1;
    for(int i = 2; i <= 2e5; i++) {
        arr[i] = arr[i-1] + arr[i-2];
    }
    int tt = 1;
    cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}