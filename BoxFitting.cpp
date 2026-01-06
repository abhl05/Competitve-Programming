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
    ll n, W;
    cin >> n >> W;
    vll w(n);
    map <ll, ll> mp;
    for(int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        mp[x]++;
    }
    ll height = 1, leftw = W, k = 0;
    while(k != n-1) {
        for(auto &p : mp) {
            if(p.first <= leftw && p.second) {
                leftw -= p.first;
                p.second--;
            }
            else {
                height++;
                leftw = W;
            }
        }
        k++;
    }
    cout << height << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

