#include <bits/stdc++.h>
using namespace std;


#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

void solve() { 
    ll x, y, a;
    cin >> x >> y >> a;
    ll res = 0;
    ll k = a%(x+y);
    if(k < x) {
        cout << "NO\n";
        return;
    }
    else cout << "YES\n";

}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

