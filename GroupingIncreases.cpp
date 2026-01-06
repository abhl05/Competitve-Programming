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
    int n, res = 0;
    cin >> n;
    vector <int> b, c;
    b.push_back(INT_MAX);
    c.push_back(INT_MAX);
    for(int i = 0; i < n; i++) {
        int x, minimum = 0, maximum = INT_MAX; 
        cin >> x;
        maximum = max(c.back(), b.back());
        minimum = min(c.back(), b.back());
        if(x == minimum) {
            if(minimum == b.back())b.push_back(x);
            else c.push_back(x);
            continue;
        }
        if(x == maximum) {
            if(maximum == b.back())b.push_back(x);
            else c.push_back(x);
            continue;
        }
        if(x < minimum && x < maximum) {
            if(minimum == b.back())b.push_back(x);
            else c.push_back(x);
            continue;
        }
        if(x > maximum) {
            res++;
            if(minimum == b.back()) {
                b.push_back(x);
            }
            else c.push_back(x);
            continue;
        }
        if(x > minimum && x < maximum) {
            if(minimum == b.back()) {
                c.push_back(x);
            }
            else b.push_back(x);
            continue;
        }
    }
    // vout(b);
    // cout << endl;
    // vout(c);
    // cout << endl;
    cout << res << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

