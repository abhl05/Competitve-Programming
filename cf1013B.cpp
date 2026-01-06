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

void solve() { 
    ll n, x;
    cin >> n >> x;
    vll a(n);
    vin(a);
    sort(a.begin(), a.end());
    int idx = lower_bound(a.begin(), a.end(), x) - a.begin();
    ll res = n-idx;
    ll max_idx = idx;    
    while(idx!=0) {
        idx--;
        ll key = (max_idx-idx)*a[idx];
        if(key >= x) {
            res++;
            max_idx=idx;
            if(idx > 0)idx--;          
        }
        // cout << idx << " " << max_idx << endl;
    }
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

