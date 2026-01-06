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
    cin >> n >> m;
    vll a(n), b(m);
    vin(a);
    vin(b);
    vll front(m), back(m);
    int j = 0; 
    for(int i = 0; i < m; i++) {
        while(j < n and a[j] < b[i]) j++;
        front[i] = j++;
    }
    if(front.back() < n) {
        cout << 0 << endl;
        return;
    }

    j = n-1;
    for(int i = m-1; i >= 0; i--) {
        while(j >= 0 and a[j] < b[i]) j--;
        back[i] = j--;
    }

    ll ans = LLONG_MAX;
    for(int i = 0; i < m; i++) {
        ll prev = i == 0 ? -1 : front[i-1];
        ll next = i == m-1 ? n : back[i+1];

        if(prev < next) {
            ans = min(ans, b[i]);
        }
    }
    cout << (ans == LLONG_MAX ? -1 : ans) << endl;
}


int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


