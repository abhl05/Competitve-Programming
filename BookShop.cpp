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


void solve1() {  // this is known as the knapsack problem 
    int n, x;
    cin >> n >> x;
    
    vector <int> value(n), weight(n);
    vin(weight); // price
    vin(value); // page

    vector <vector<int>> dp(n+1, vector <int> (x+1, 0)); // base case dp[k][0] = 0
    // dp[i][j] = max value that can be obtained from i elements 
    // if j weight is allowed to be used;

    for(int i = 1; i <= n; i++) {
        for(int j = 0; j <= x; j++) {

            int w = weight[i-1]; // 0 based indexing
            int v = value[i-1]; 
            // two choices - pick or skip
            int pick = (j >= w ? dp[i-1][j-w] + v : 0);
            int skip = dp[i-1][j];

            // transition
            dp[i][j] = max(pick, skip);
            // cout << dp[i][j] << endl;
        }
    }

    cout << dp[n][x] << endl;
    return; 
}

void solve3() {
    int n, x;
    cin >> n >> x;
    vector<int> price(n), pages(n);
    for (int i = 0; i < n; i++) cin >> price[i];
    for (int i = 0; i < n; i++) cin >> pages[i];

    vector<int> dp(x + 1, 0); // dp[j] = max pages with total cost j

    for (int i = 0; i < n; i++) {
        for (int j = x; j >= price[i]; j--) {
            dp[j] = max(dp[j], dp[j - price[i]] + pages[i]);
        }
    }

    cout << dp[x] << endl;
}
    

void solve2() { // space optimization
    int n, x;
    cin >> n >> x;
    
    vector <int> value(n), weight(n);
    vin(weight); // price
    vin(value); // page

    vector <int> prevRow(x+1, 0);

    for(int i = 1; i <= n; i++) {
        vector <int> currRow(x+1);
        // dp[i][j] = currRow[j];
        // dp[i-1][j] = prevRow[j];
        for(int j = 0; j <= x; j++) {

            int w = weight[i-1];
            int v = value[i-1];
            // two choices - pick or skip
            int pick = (j >= w ? prevRow[j-w] + v : 0);
            int skip = prevRow[j];

            // transition
            currRow[j] = max(pick, skip);
        }
        prevRow = currRow;
    }

    cout << prevRow[x] << endl;
    return;
}


int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve2();
    }
}


