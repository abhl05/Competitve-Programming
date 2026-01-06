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
    ll n, a = 0, b, c;
    cin >> n;
    set <int> used;
    for(int i = 2; i*i <= n; i++) {
        if(n%i == 0) {
            n/=i;
            used.insert(i);
            break;
        }
    }
    for(int i = 2; i*i <= n; i++) {
        if(n%i == 0 && !used.count(i)) {
            n/=i;
            used.insert(i);
            break;
        }
    }
    if(used.size() < 2 || n == 1 || used.count(n)) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    used.insert(n);
    for(auto it : used) cout << it << " ";
    cout << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

