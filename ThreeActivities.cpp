#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define sorting(v) sort(all(v));
#define reverseSorting(v) sort(all(v),greater<ll>());

vllp get_best(vll v) {
    vllp max(3, {LLONG_MIN, 0});
    for(int i = 0; i < v.size(); i++) {
        if(v[i] > max[0].first) {
            max[2] = max[1];
            max[1] = max[0];
            max[0] = {v[i], i};
        }
        else if(v[i] > max[1].first) {
             max[2] = max[1];
            max[1] = {v[i], i};
        }
        else if(v[i] > max[2].first) {
             max[2] = {v[i], i};
        }
    }
    
    return max;
}

void solve() {
    int n;
    cin >> n;
    vll a(n), b(n), c(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for(int i = 0; i < n; i++) {
        cin >> b[i];
    }
    for(int i = 0; i < n; i++) {
        cin >> c[i];
    }
    ll ans = 0;
    vllp maxa = get_best(a);
    vllp maxb = get_best(b);
    vllp maxc = get_best(c);
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            for(int k = 0; k < 3; k++) {
                if(maxa[i].second != maxb[j].second && maxb[j].second != maxc[k].second && maxc[k].second != maxa[i].second) {
                    ans = max(ans, maxa[i].first + maxb[j].first + maxc[k].first);
                }
            }
        }
    }
    cout << ans << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

