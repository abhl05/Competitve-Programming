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


void solve1() { 
    int n;
    cin >> n;
    vector <vector<int>> dp(n, vector<int> (n));
    vector <string> block(n);
    for(int i = 0; i < n; i++) {
        cin >> block[i];
    }
    if(block[n-1][n-1] == '*')dp[n-1][n-1] = 0;
    else dp[n-1][n-1] = 1;
    for(int i = n-1; i >= 0; i--) {
        for(int j = n-1; j >= 0; j--) {
            if(i == n-1 && j == n-1) continue;
            if(block[i][j] == '*') dp[i][j] = 0;
            else {
                int ans1 = i < n-1 ? dp[i+1][j] : 0;
                int ans2 = j < n-1 ? dp[i][j+1] : 0;

                dp[i][j] = (ans1 + ans2) % MOD;
            }
        } 
    }

    cout << dp[0][0] << endl;
}


void solve2() { 
    int n;
    cin >> n;
    vector <int> nextRow(n);
    vector <string> block(n);
    for(int i = 0; i < n; i++) {
        cin >> block[i];
    }
    if(block[n-1][n-1] == '*') nextRow[n-1] = 0;
    else nextRow[n-1] = 1;

    for(int i = n-2; i >= 0; i--) {
        if(block[n-1][i] == '.') 
            nextRow[i] = nextRow[i+1];
        else
            nextRow[i] = 0;
    }

    for(int i = n-2; i >= 0; i--) {
        vector <int> currRow(n);
        // currRow[j] = dp[i][j]
        // nextRow[j] = dp[i+1][j]
        for(int j = n-1; j >= 0; j--) {
            if(block[i][j] == '*') currRow[j] = 0;
            else {
                int ans1 = i < n-1 ? nextRow[j] : 0;
                int ans2 = j < n-1 ? currRow[j+1] : 0;

                currRow[j] = (ans1 + ans2) % MOD;
            }
        } 
        nextRow = currRow;
    }

    cout << nextRow[0] << endl;
}


int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve2();
    }
}


