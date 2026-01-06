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


ll dist(pair<ll,ll> p1, pair <ll, ll> p2) {
    return ((p1.first - p2.first)*1ll*(p1.first - p2.first) + (p1.second-p2.second)*1ll*(p1.second-p2.second));
}

void solve() { 
    int n;
    cin >> n;
    vector <pair<ll, ll>> center(n);
    for(auto &p : center) {
        cin >> p.first >> p.second;
    }
    pair <ll, ll> start, dest;
    cin >> start.first >> start.second >> dest.first >> dest.second;
    ll distance = dist(start, dest);
    // cout << distance << endl;
    // cout << dist(center[0], dest) << endl;
    bool ok = true;
    for(int i = 0; i < n; i++) {
        if(dist(center[i], dest) <= distance) {
            ok = false;
            break;
        }
    }

    if(ok) cout << "YES\n";
    else cout << "NO\n";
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


