#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
#define all(a) a.begin(),a.end()
const int MOD = 1000000007;
const ll INF = 1e13;



void solve() {
    ll x, y, k;
    cin >> x >> y;
    if(x == y) {
        cout << -1 << endl;
        return;
    }
    ll n = 1;
    for(int i = 0; ; i++) {
        n = (1<<i);
        if(n > x && n > y) break;
    }
    k = n - max(x, y);
    cout << k << endl;
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


