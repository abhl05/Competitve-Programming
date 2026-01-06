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
    ll n;
    cin >> n;
    vector <ll> dp(n+1);
    // state
    // dp[i] = number of ways to make a sum of i

    // base case
    dp[0] = 1;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= 6; j++) {
            if(j <= i) {
                // transition
                dp[i] = (dp[i] + dp[i-j]) % MOD;
            }
        }
        // cout << dp[i] << endl;
    }
    // final subproblem
    cout << dp[n] << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve1();
    }
}


