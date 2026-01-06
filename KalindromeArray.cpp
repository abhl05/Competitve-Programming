#include <bits/stdc++.h>
using namespace std;


#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

int n;
vll a;

bool check(int x) {
    vll b;
    for(int i = 0; i < n; i++) {
        if(a[i] != x) {
            b.push_back(a[i]);
        }
    }
    int m = b.size();
    for(int i = 0; i < m/2; i++) {
        if(b[i] != b[m-1-i]) {
            return false;
        }
    }
    return true;
}

void solve() { 
    cin >> n;
    a.resize(n);
    // b.resize(n);
    vin(a);
    bool ans = true;
    for(int i = 0; i < n/2; i++) {
        if(a[i] != a[n-1-i]) {
            ans = check(a[i]) || check(a[n-1-i]);
            break;
        }
    }
    if(ans)cout << "YES\n";
    else cout << "NO\n";
    return;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
