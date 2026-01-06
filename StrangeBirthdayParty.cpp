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

int n, m;
vll k, c;

// olfajsdo;fjasl;dhf;laskdhfs
bool good(ll cost) {
    ll sum = 0;
    ll min_idx = 0;
    for(int i = 0; i < n; i++) {
        ll t;
        if(c[min_idx] < c[k[i]]) {
            t = c[min_idx];
            min_idx++;
        }
        else t = c[k[i]];
        sum+=t;
    }
    return cost >= sum;
}


void solve() { 
    cin >> n >> m;
    k.resize(n);
    c.resize(m+1);
    vin(k);
    for(int i=1;i<=m;i++)cin >> c[i];
    sort(k.rbegin(), k.rend());
    // ll l = 0, r = 1e9;
    // while(r-l > 1) {
    //     ll m = (r+l)/2;
    //     if(good(m)) {
    //         r = m;
    //     } else l = m;
    // }
    ll sum = 0;
    ll min_idx = 1;
    for(int i = 0; i < n; i++) {
        ll t;
        if(c[min_idx] < c[k[i]]) {
            t = c[min_idx];
            min_idx++;
        }
        else t = c[k[i]];
        sum+=t;
    }
    // return cost >= sum;
    cout << sum << endl;

    return;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

