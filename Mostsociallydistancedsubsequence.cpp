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
    int n, i;
    cin >> n;
    vector <int> res, p(n), diff;
    
    for(i = 0; i < n; i++) {
        cin >> p[i];
        if(i != 0) {
            diff.push_back(p[i-1] - p[i]);
        }
    }
    res.push_back(p[0]);
    for(i = 1; i < n-1; i++) {
        if(diff[i]>>31 ^ diff[i-1]>>31) {
            // cout << i << " " << p[i] <<endl;
            res.push_back(p[i]);
        }
    }
    res.push_back(p[i]);
    cout << res.size() << endl;
    vout(res);
    cout << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

