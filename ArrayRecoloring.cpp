#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
    
void solve() { 
    ll n, k, res = 0, midmax;
    cin >> n >> k;
    vll a(n);
    vin(a);
    if(k == 1) {
        if(n != 2)midmax = *max_element(a.begin() + 1, a.begin() + n - 1);
        else midmax = 0;
        res = max(a[0] + a[n-1], max(a[0] + midmax, a[n-1] + midmax));
        cout << res << endl;
        return;
    }

    sort(a.rbegin(), a.rend());
    for(int i = 0;i <= k; i++) {
        res += a[i];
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

