#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
#define all(a) a.begin(),a.end()
const int maxn = 200100;
const int MOD = 1000000007;
const ll INF = 1e13;

ll binexp(ll a, ll b, ll mod) {
    a %= mod;
    ll res = 1;
    while(b > 0) {
        if(b&1) {
            res = res*a % mod;
        }
        a = a*a%mod;
        b >>= 1;
    }
    return res;
}

void solve() {
    ll n;
    ll mod = 998244353;
    cin >> n;
    vll p(n), q(n), res(n);
    vin(p);
    vin(q);
    ll inp = 0, inq = 0;
    for(int i = 0; i < n; i++) {
        if(p[i] > p[inp]) inp = i;
        if(q[i] > q[inq]) inq = i;
        if(p[inp] > q[inq]) {
            res[i] = (binexp(2, p[inp], mod) + binexp(2, q[i-inp], mod))%mod;
        }
        else if(p[inp] < q[inq]) {
            res[i] = (binexp(2, q[inq], mod) + binexp(2, p[i-inq], mod))%mod;
        }
        else {
            if(p[i-inq] > q[i-inp]) {
                res[i] = (binexp(2, p[inp], mod) + binexp(2, p[i-inq], mod))%mod;
            }
            else res[i] = (binexp(2, q[inq], mod) + binexp(2, q[i-inp], mod))%mod;
        }
    }
    vout(res);
    cout << endl;
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


