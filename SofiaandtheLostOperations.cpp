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
    int n, m;
    cin >> n;
    vll a(n), b(n), diff;
    vin(a);
    vin(b);
    cin >> m;
    vll d(m);
    vin(d);
    int change = 0;

    for(int i = 0; i < n; i++) {
        if(a[i] != b[i]) {
            change++;
            diff.push_back(b[i]);
        }
    }
    ll key = d[m-1];
    if(change > m) {
        cout << "NO" << endl;
        return;
    }
    bool found = false;
    for(int i = 0; i < b.size(); i++) {
        if(b[i] == key) {
            found = true;
            break;
        }
    }
    if(!found) {
        cout << "NO" << endl;
        return;
    }
    sort(diff.begin(), diff.end());
    sort(d.begin(), d.end());
    int k = diff.size();
    int ib = 0, id = 0;
    while (ib < k && id < m) {
        if (diff[ib] == d[id])
            ++ib, ++id;
        else if (diff[ib] < d[id]) {
            cout << "NO\n";
            return;        
        }
        else ++id;
    }
    if(ib == k) {
        cout << "YES\n";
        return;
    }
    cout << "NO\n";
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

