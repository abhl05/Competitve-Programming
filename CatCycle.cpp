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
    ll n, k;
    cin >> n >> k;
    k--;
    ll f = n/2;
    ll res = (k + (k/f)*(n%2))%n;
    cout << ++res << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

