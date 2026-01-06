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
    int zcnt = 0, f = 1, s = 2, t = 3;
    for(int i = 1; i <= n; i++) {
        cin >> arr[i];
        zcnt += arr[i] == 0;
    }
    if(!zcnt) cout << "1\n1 " << n << endl;
    else if(arr[1]) cout << "2\n2 " << n << endl << "1 2\n";
    else if(arr[n]) cout << "2\n1 " << n-1 << endl << "1 2\n";
    else cout << "3\n1 " << n-2 << endl << "2 3\n1 2\n";
    return;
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