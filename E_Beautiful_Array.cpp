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
    int a, b;
    cin >> a >> b;
    if(a == b) {
        cout << 1 << endl;
        cout << a << endl;
        return;
    }
    else if(a < b) {
        int x, y, z;
        y = b;
        z = b;
        x = 3*a - 2*b;
        while(x >= y) {
            x--;
            z++;
        }
        cout << 3 << endl;
        cout << x << " " << y << " " << z << endl;
    }
    else {
        int x, y, z;
        y = b;
        x = b;
        z = 3*a - 2*b;
        while(z <= y) {
            z++;
            x--;
        }
        cout << 3 << endl;
        cout << x << " " << y << " " << z << endl;
    }

    return;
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