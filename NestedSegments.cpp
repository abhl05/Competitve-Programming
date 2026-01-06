#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
#define all(a) a.begin(),a.end()
const int MOD = 1000000007;
const ll INF = 1e13;



void solve() {
    int n; 
    cin >> n;
    if(n == 1) {
        cout << -1 << " " << -1;
        return;
    }
    vector<pair<ll, pair<ll, ll>>> a(n);
    int id = 1;
    for(int i = 0; i < n; i++) {
        a[i].first = id++;
        cin >> a[i].second.first >> a[i].second.second;
    }
    sort(all(a), [](pair<ll, pair<ll, ll>> a, pair<ll, pair<ll, ll>> b) {
        if(a.second.first == b.second.first) {
            return a.second.second > b.second.second;
        }
        return a.second.first < b.second.first;
    });
    // for(auto &p : a) {
    //     cout << p.first << " " << p.second.first << " " << p.second.second << endl;
    // }
    set<pair<int, int>> pt;
    for(int i = 0; i < n; i++) {
        while(!pt.empty() && pt.begin()->first < a[i].second.first) {
            pt.erase(pt.begin());
        }
        if(!pt.empty() && (--pt.end())->first >= a[i].second.second) {
            cout << a[i].first << " " << (--pt.end())->second << endl;
            return;
        }
        pt.emplace(a[i].second.second, a[i].first);
    }
    cout << -1 << " " << -1 << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve();
    }
}


