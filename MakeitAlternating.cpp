#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
const int MOD = 1000000007;
const ll N = 998244353;
ll factorial(ll x) {
    if(x == 0) return (ll)1;

    return x*factorial(x-1)%N;
}

void solve() { 
    string s;
    cin >> s;
    ll n = s.size();
    ll len = 1;
    ll res1 = 1;
    ll k = 1;
    for(int i = 1; i < n; i++) {
        if(s[i] != s[i-1]) {
            k++;
        }
    }
    res1 = n-k;
    cout << res1 << " ";
    ll res2 = 1;
    for(int i = 1; i < n; i++) {
        if(s[i] != s[i-1]) {
            res2 *= len;
            res2 %= N;
            len = 1;
        }
        else len++;
        // cout << len << " ";
    }
    res2 *= len;
    // cout << endl;
    // cout << res2 << endl;
    ll res = ((factorial(res1)%N)*1LL*(res2%N))%N;
    cout << res << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

