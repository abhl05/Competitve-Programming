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
    int n, k;
    cin >> n >> k;
    if(k>=n) {
        cout << 1 << endl;
        return;
    }
    int res = n;
    for(int i = 1; i*i <= n; i++) {
        if(n%i == 0) {
            // cout << i << " ";
            if(i <= k) res = min(res, n/i);
            if(n/i <= k) res = min(res, i);
            // cout << res << endl;
        }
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

