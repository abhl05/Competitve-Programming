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

ll k, x;

bool good(ll idx) {
    ll k_sum = 0;
    if(idx<k) {
        k_sum = idx*(idx+1)/2;
    }
    else {
        k_sum = k*(k+1)/2 + k*(k-1)/2 - (2*k-1-idx)*(2*k-idx)/2;
    }

    return k_sum >= x;
}

void solve() { 
    cin >> k >> x;
    if(k == 1) {
        cout << 1 << endl;
        return;
    }
    ll l = 1, r = 2*k - 1, res = r;
    while(l <= r) {
        // cout << l << " " << r << endl;
        ll m = (r+l)/2;
        if(good(m)) {
            res = m;// for the last m it will be correct;
            r = m-1;
        }
        else l = m+1;
    }
    // cout << l << " " << r << endl;
    // ll k_sum = 0;
    // if(l<=k) {
    //     k_sum = l*(l+1)/2;
    // }
    // else {
    //     k_sum = k*(k+1)/2 + k*(k-1)/2 - (2*k-1-l)*(2*k-l)/2;
    // }
    // if(k_sum == x) cout << l << endl;
    // else cout << r << endl;
    cout << res << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }

    return 0;
}

