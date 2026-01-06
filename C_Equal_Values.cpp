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
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> arr[i];
    }
    vllp a;
    int cnt;
    for(int i = 1; i <= n; i++) {
        int idx = i;
        cnt = 1;
        if(arr[i] == arr[i+1]) {
            while(arr[i] == arr[i+1] and i <n) {
                cnt++;
                i++;
            }
        }
        a.push_back({idx, cnt});
    }
    int res = INF;
    int cost;
    for(auto p : a) {
        // cout << p.first << " " << p.second << endl;
        cost = (p.first-1)*arr[p.first] + (n-(p.first+p.second-1))*arr[p.first];
        // cout << cost << endl;
        res = min(res, cost);
    }
    cout << res << endl;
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