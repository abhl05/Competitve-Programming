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
    int n, m, k;
    cin >> n >> m >> k;
    n++;
    string s;
    cin >> s;
    s = " " + s + "L";
    bool ans = true, start = false;
    int i = 0;
    while(i <= n) {
        // cout << i << endl;
        int idx = i;
        if(s[i] == 'L' || !start) {
            bool moved = false;
            for(int j = 1; j <= m && idx + j <= n; j++) {
                // cout << "ni" <<endl;
                if(s[idx+j] == 'L') {
                    // cout << "nigga" << endl;
                    i = idx+j;
                    moved = true;
                    break;
                }
                else if(s[idx+j] == 'W') {
                    i = idx+j;
                    moved = true;
                }
            }
            if(!moved) i++;
            start = true;
        }
        else if(s[i] == 'C') {
            ans = false;
            break;
        }
        else {
            i++;
            if(k)k--;
            else {
                ans = false;
                break;
            }
        }
    }
    if(ans) cout << "YES\n";
    else cout << "NO\n";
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