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
    ll n, k, res = 0;
    cin >> n >> k;
    vll a(n);
    // for(int i = 1; i <= n; i++) cin >> a[i];
    vin(a);
    ll key = a[k-1];
    if(key == *max_element(a.begin(), a.begin() + k)) {
        a[k-1] = a[0];
        for(int i = 1; i < n; i++) {
            if(a[i] > key) {
                break;
            }
            res++;
        }
        cout << res << endl;
        return;
    }
    ll res1 = 0, res2 = 0;
    int idx = -1;
    for(int i = 0; i < k-1; i++) {
        if(a[i] > key) {
            idx = i;
            break;
        }
    }
    if(idx != 0)res1++;
    a[k-1] = a[idx];
    for(int i = idx + 1; i < k-1; i++) {
        if(a[i] > key) {
            break;
        }
        res1++;
    }
    a[k-1] = a[0];
    for(int i = 1; i < n; i++) {
        if(a[i] > key) {
            break;
        }
        res2++;
    }
    res = max(res1, res2);
    // cout << res1 << " " << res2 << " " << res << endl;
    cout << res << endl;

    return;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

