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
    int n, q;
    map <ll, ll> mp;
    cin >> n >> q;
    vll a(n), pf, min_step, res;
    vin(a);
    // vin(k);
    pf.push_back(0);
    // min_step.push_back(a[0]);
    for(int i = 0; i < n; i++) {
        pf.push_back(pf.back() + a[i]);
        // min_step.push_back(max(min_step.back(), a[i]));
         if(i == 0)
        {
            min_step.push_back(a[i]);
        }
        else
        {
            min_step.push_back(max(min_step.back(), a[i]));
        }
    }
    // vout(pf);
    // cout << endl;
    // vout(min_step);
    // cout << endl;
 
    for(int i = 0; i < q; i++) {
        ll k;
        cin >> k;
        // cout << k << " ";
        int idx = upper_bound(min_step.begin(), min_step.end(), k) - min_step.begin();
        cout << pf[idx] << " ";
    }
    cout << endl;
    return;
}