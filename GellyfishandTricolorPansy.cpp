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
const int maxn = 200100;
const int MOD = 1000000007;
const ll INF = 1e13;

void solve() {
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    if(min(a, c) >= min(b, d)) {
        cout << "Gellyfish\n";
    } else cout << "Flower\n";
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


