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


void solve1() { // iterative
    ll n, k;//, min = 1e15;
    cin >> n >> k;
    vector <ll> dp(k+1, 1e10), a(n);
    vin(a);
    // state

    // base case
    dp[0] = 0;
    for(int i = 1; i <= k; i++) {
        // min = 1e15;
        for(int j = 0; j < n; j++) { // O(n*k)
            if(a[j] <= i) {
                // transition
                // ll x = (1 + dp[i-a[j]]);
                // if(x < min) min = x;
                dp[i] = min(dp[i], dp[i-a[j]]) + 1;
            }
            // dp[i] = min;
        }
        // cout << dp[i] << endl;
    }
    // final subproblem
    // if(min == 1e15) {
    //     cout << -1 << endl;
    //     return;
    // }
    cout << (dp[k] == 1e10 ? -1 : dp[k]) << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve1();
    }
}


