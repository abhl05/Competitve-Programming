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
    vll a(n), b(n);
    vin(a);
    vin(b);
    ll sum = 0;
    bool ok = true;
    bool case1 = false;
    for(int i = 0; i < n; i++) {
        if(b[i] != -1) {
            case1 = true;
            sum = b[i] + a[i];
            break;
        }
    }
    ll max = *max_element(a.begin(), a.end());
    ll min = *min_element(a.begin(), a.end());
    if(case1 && (sum < max || min + k < sum)) {
        cout << 0 << endl;
        return;
    }
    for(int i = 0; i < n; i++) {
        if(b[i] != -1 && b[i] + a[i] != sum) {
            ok = false;
        }
    }
    if(case1) {
        if(ok)cout << 1 << endl;
        else cout << 0 << endl;
        return;
    }
    
    
    
    ll res = k - (max-min) + 1;
    if(res < 0) {
        cout << 0 << endl;
        return;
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


