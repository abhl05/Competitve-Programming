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

string t, p;
vector <int> a;

bool good(int idx) {
    vector<bool> removed(t.size(), false);
    for (int i = 1; i <= idx; i++) {
        removed[a[i] - 1] = true;
    }

    int k = 0;
    for (int i = 0; i < t.size(); i++) {
        if (!removed[i] && t[i] == p[k]) {
            k++;
            if (k == p.size()) return true;
        }
    }
    return false;
}

void solve() { 
    cin >> t >> p;
    int n = t.size();
    a.resize(n+1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(p.length() == 0) {
        cout << p.length() << endl;
        return;
    }
    int l = 0, r = n-p.length() + 1;
    while(r-l > 1) {

        int m = (r+l)/2;
        if(good(m)) {
            l = m;
        }
        else r = m;

    }
    cout << l << endl;
}


int main() { 
    fastIO();
    {
        solve();
    }
}

