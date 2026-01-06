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
    int n, x;
    cin >> n >> x;
    vll a(n);
    vin(a);
    ll sum = accumulate(a.begin(), a.end(), (ll)0);
    ll low = *max_element(a.begin(), a.end());
    ll high = ceil(sum*1.0/x);
    cout << max(low, high) << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

