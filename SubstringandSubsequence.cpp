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
    string a, b;
    cin >> a >> b;
    int found = 0, i, j;
    int res = a.size() + b.size();
    
    for(i = 0; i < b.size(); i++) {
        j = i;
        for(auto c : a) {
            if(j < b.size() && c == b[j])++j;
        }
        found = max(found, j-i);
    }
    // found = j-i;
    // cout << found << endl;
    res = res - found;
    cout << res << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

