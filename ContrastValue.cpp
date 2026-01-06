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
    ll n, res = 0;
    cin >> n;
    vll a(n);
    vin(a);
    // auto it = unique(a.begin(), a.begin() + n);
    // a.resize(distance(a.begin(), it));
    n = unique(a.begin(), a.end()) - a.begin();
    res = n;
    for(int i = 0; i < n-2; i++) {
        if(a[i] < a[i+1] && a[i+1] < a[i+2]) {
            res--;
        }
        if(a[i] > a[i+1] && a[i+1] > a[i+2]) {
            res--;
        }
    }
    cout << res << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

