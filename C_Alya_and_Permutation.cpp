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
    int res = 1;
    if(n&1) {
        res = n;
        cout << res << endl;
        int l = 1;
        l = n & -n;
        set <int> st;
        st.insert(l);
        st.insert(l+(l==1?2:1));
        st.insert(n-l);
        st.insert(n);
        for(int i = 1; i<=n;i++) {
            if(st.find(i) == st.end())cout << i << " ";
        }
        cout << l << " " << l+(l==1?2:1) << " " << n-l << " " << n << endl;
    }
    else if(n&(n-1)) {
        while(res <= n) res*=2;
        cout << res-1 << endl;
        int h = res/2;
        set<int>st;
        st.insert(n);
        st.insert(n-1);
        st.insert(h-1);
        for(int i = 1; i<=n;i++) {
            if(st.find(i) == st.end())cout << i << " ";
        }
        cout << n << " " << n-1 << " " << h - 1 << endl;
    }
    else {
        while(res <= n) res*=2;
        cout << res-1 << endl;
        set<int>st;
        st.insert(n);
        st.insert(n-1);
        st.insert(n-2);
        st.insert(3);
        st.insert(1);
        for(int i = 1; i<=n;i++) {
            if(st.find(i) == st.end())cout << i << " ";
        }
        cout << 1 << " " << 3 << " " << n-2 << " " << n-1 << " " << n << endl;
    }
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