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
    ll n, x;
    cin >> n >> x;
    vector <ll> dp(x+1), c(n);
    vin(c);
    // state
    // dp[i] = number of distinct ways to form money sum of x
    // base case
    dp[0] = 1;
    for(int i = 1; i <= x; i++) {
        for(int j = 0; j < n; j++) { // O(n*x)
            if(c[j] <= i) {
                // transition
                dp[i] = (dp[i] + dp[i-c[j]]) % MOD;
            }
        }
        // cout << dp[i] << endl;
    }
    // final subproblem
    cout << dp[x] << endl;
}
 
 
 
int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve1();
    }
}
