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
	ll x;
	cin >> x;
	ll res = 0;
	ll k = 1, div = 1;
	while(div) {
		div = x / k;
		// cout << div << endl;
		k *= 2;
		res+=div;
	}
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


