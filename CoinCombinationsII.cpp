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
    vector <vector<ll>> dp(n+1, vector <ll> (x+1));
    vector <ll> c(n+1);
    vin(c);
    // state
    // dp[i][j] = number of ways to get a sum of k such that all coins from ci to cn are pickable
    //            and all coins before ci are skipped
    // base case
    for(int i = 0; i < n; i++) {
        dp[i][0] = 1; // when all coins from i to n-1 are pickable and sum = 0, way is one;
    }
    for(int i = n-1; i >= 0; i--) { // n to 0 because to know dp[i][k] we must know dp[i+1][k]
        for(int sum = 1; sum <= x; sum++) {
            // dp[i][sum] = dp[i+1][sum] (skip) + dp[i][sum - ci] (pick);
            int skipping = dp[i+1][sum];
            int picking = 0;
            if(c[i] <= sum) {
                picking = dp[i][sum - c[i]];
            }
            // transition
            dp[i][sum] = (skipping + picking) % MOD;
        }
    }
    // final subproblem
    cout << dp[0][x] << endl;
    // TC -> O(n*x)
    // SC -> O(n*x)
}

void solve2() { // iterative with space optimization
    ll n, x;
    cin >> n >> x;
    vector <int> nextState(x+1, 0);
    vector <ll> c(n+1);
    vin(c);
    nextState[0] = 1; // dp[n][0] = 1

    for(int i = n-1; i >= 0; i--) {
        vector <int> currState(x+1, 0);
        currState[0] = 1;
        for(int sum = 1; sum <= x; sum++) {
            int skipping = nextState[sum];
            int picking = 0;
            if(c[i] <= sum) {
                picking = currState[sum - c[i]];
            }
            currState[sum] = (skipping + picking) % MOD;
        }
        // currState[k] = dp[i][k]
        // nextState[k] = dp[i+1][k]
        nextState = currState;
    }
    cout << nextState[x] << endl;
    // SC -> O(x)
}



int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve2();
    }
}


