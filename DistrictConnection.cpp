#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;

void solve() { 
    ll n;
    cin >> n;
    vll a(n);
    vin(a);
    if(count(a.begin(), a.end(), a[0]) == n) {
        cout << "NO\n";
        return;
    }
    cout << "YES" << endl;
    vllp v;
    int idx = -1;
    for(int i = 1; i < n; i++) {
        if(a[i] != a[0]) {
            idx = i;
            v.push_back({1, i+1});
        }
    }
    for(int i = 1; i < n; i++) {
        if(a[i] == a[0]) {
            v.push_back({idx + 1, i + 1});
        }
    }
    for(auto &x : v) {
        cout << x.first << " " << x.second << endl;
    }
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

