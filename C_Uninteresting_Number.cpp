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
    string s;
    cin >> s;
    int sum = 0;
    int cnt_2 = 0, cnt_3 = 0;
    for(int i = 0; i < s.size(); i++) {
        sum += s[i] - '0';
        if(s[i] == '2') cnt_2++;
        if(s[i] == '3') cnt_3++;
    }
    if(sum % 9 == 0) {
        cout << "YES\n";
        return;
    }
    else {
        int d = 9 - sum%9;
        if(d&1) d += 9;
        while(cnt_3) {
            if(d >= 6) d-=6;
            cnt_3--;
        }
        while(cnt_2) {
            if(d >= 2) d-=2;
            cnt_2--;
        }
        if(d == 0) {
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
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