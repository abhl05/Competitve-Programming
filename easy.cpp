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
    vector <int> a(n), b(n), d(n);
    vin(a);
    vin(b);
    for(int i = 0; i < n; i++) {
        ll x = min(abs(b[i]-a[i]), abs(9-(b[i]-a[i])));
        ll y = max(abs(b[i]-a[i]), abs(9-(b[i]-a[i])));
        if(x != y) {    
            d.push_back(x-y);
        }
    }
    int sum = accumulate(d.begin(), d.end(), 0);
    if(sum > k) {
        cout << "NO\n";
        return;
    }
    int dis = k-sum;
    if(*min_element(d.begin(), d.end()) <= dis || dis % 2 == 0)cout << "YES\n";
    else cout << "NO\n";
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

