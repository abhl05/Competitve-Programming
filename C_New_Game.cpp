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
    int n, k;
    cin >> n >> k;
    for(int i = 1; i <= n; i++) {
        cin >> arr[i];
    }
    sort(arr+1, arr+n+1);
    // for(int i = 1; i <= n; i++) {
    //     cout << arr[i] << " ";
    // }
    // cout << endl;
    int res = 1, curres = 1;
    int distnct = 1;
    int l = 1, r = 1;
    while(r < n) {
        if(arr[r] == arr[r+1]) r++, curres++;
        else if(arr[r+1] > arr[r] + 1) {
            r++;
            l = r;
            curres = 1;
            distnct = 1;
        }
        else if(distnct < k) {
            r++;
            distnct++;
            curres++;
        }
        else {
            while(arr[l] == arr[l+1]) l++,curres--;
            l++;
            curres--;
            distnct--;
            
        }
        res = max(res, curres);
        // cout << res << " " << curres << " " << distnct << endl;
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