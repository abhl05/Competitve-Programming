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
    // vll a(n+1), pf(n+1);
    vll a(n);
    vin(a);
    map <ll, ll> mp;
    mp[0] = 1;
    ll s = 0;
    for(int i = 0; i < n; i++) {        
        if(i%2) {
            a[i] *= -1;
        }
        s += a[i];
        if(mp[s]) {
            cout << "YES\n";
            return;
        }
        mp[s]++;
        // pf[i] = pf[i-1] + a[i];
    }
    cout << "NO\n";
    return;
    // vout(a);
    // cout << endl;
    // vout(pf);
    
    // for(int i = 0; i <= n; i++) {
    //     mp[pf[i]]++;
    // }
    // bool yes = false;
    // ll key;
    // for(auto i = mp.begin(); i != mp.end(); i++) {
    //     if(i->second > 1) {
    //         yes = true;
    //         key = i->first;
    //         // cout << "KEY" << " " << key << endl;
    //         cout << "YES\n";
    //         return;
    //     }
    // }
    // if(!yes) {
    //     cout << "NO\n";
    //     return;
    // }
    // auto l = find(pf.begin(), pf.end(), key);
    // l++; 
    // auto r = find(l, pf.end(), key);
    // int L = distance(pf.begin(), l);
    // int R = distance(pf.begin(), r);

    // cout << L << " " << R << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

