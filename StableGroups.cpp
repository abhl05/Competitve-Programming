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
    ll n, k, x, res = 1;
    cin >> n >> k >> x;
    vll a(n), pf(n, 0);
    vin(a);
    sort(a.begin(), a.end());
    for(int i = 1; i < n; i++) {
        pf[i] = a[i] - a[i-1];
        if(pf[i] > x) {
            res++;
        }
        pf[i] = (ceil(pf[i]*1.0f/x) - 1) >= 0 ? (ceil(pf[i]*1.0f/x) - 1) : 0;
    }
    
    sort(pf.begin(), pf.end());
    for(int i = 1; i < n; i++) {
        if(pf[i] <= k && pf[i]!=0) {
            res--;
            k -= pf[i];
        }
        if(k == 0) break;
    }
    cout << res << endl;
}

int main() { 
    // cout << (2/1.0) << endl;
    fastIO();
    solve();
}

