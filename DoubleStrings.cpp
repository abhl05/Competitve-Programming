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
    int n;
    cin >> n;
    vector <string> s(n);
    map <string, bool> mp;
    for(auto &str : s) {
        cin >> str;
        mp[str] = true;
    }
    
    for(int i = 0; i < n; i++) {
        bool ok = false;
        for(int j = 1; j < s[i].size(); j++) {// s.substr(i, j) - > starts at s[i] , ends at s[j-1];
            string pref = s[i].substr(0, j), suff = s[i].substr(j); 
            if(mp[pref] && mp[suff]) ok = true;
        }
        cout << ok;
    }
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

