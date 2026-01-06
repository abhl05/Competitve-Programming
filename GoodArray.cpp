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
    ll n;
    cin >> n;
    vllp a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i+1;
    }
    sort(a.rbegin(), a.rend());
    ll sum = 0;
    for(auto p : a) {
        sum += p.first;
    }
    // for(auto p : a) {
    //     cout << p.first << " " << p.second << endl;
    // }
    vll j;
    for(int i = 0; i < n; i++) {
        ll t = sum - a[i].first;
        if(i==0) {
            if(t%2==0 && a[1].first == t/2) {
                j.push_back(a[i].second);
            }
        }
        else {
            if(t%2==0 && a[0].first == t/2) {
                j.push_back(a[i].second);
            }
        }
    }
    cout << j.size() << endl;
    if(j.size() != 0)vout(j);
    return;
}

int main() { 
    fastIO();
    // int tt;
    // cin >> tt;
    // while(tt--) {
        solve();
    // }
}

