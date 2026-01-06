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
    ll n, k;
    cin >> n >> k;
    vll c(n);
    vin(c);
    vll last_step(k, -1), max_step(k), max2_step(k);
    for(int i = 0; i < n; i++) {
        ll color = c[i]-1;
        ll max = i - last_step[color];
        if(max > max_step[color]) {
            max2_step[color] = max_step[color];
            max_step[color] = max;
        }
        else if(max > max2_step[color]) {
            max2_step[color] = max;
        }
        last_step[color] = i;
    }
    for (int i = 0; i < k; ++i) {
        int step = n - last_step[i];
        if (step > max_step[i]) {
            max2_step[i] = max_step[i];
            max_step[i] = step;
        } else if (step > max2_step[i]) {
            max2_step[i] = step;
        }
    }
    ll ans = n+1;
    for(int i = 0; i < k; i++) {
        ans = min(max(max2_step[i], (max_step[i]+1)/2), ans);
    }
    cout << --ans << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
