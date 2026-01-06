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
    ll n;
    cin >> n;
    vector <ll> res;
    if(__builtin_popcountll(n) == 1) {
        cout << 1 << endl;
        cout << n << endl;
        return;
    }
    for(int i = 63; i >= 0; i--) {
        if((1LL<<i) & n)res.push_back(n^(1LL<<i));
    }
    res.push_back(n);
    cout << res.size() << endl;
    vout(res);
    cout << endl;
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


