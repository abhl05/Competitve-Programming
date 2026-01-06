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
    int n;
    cin >> n;
    vector <int> a(n);
    vin(a);
    int maxval = *max_element(a.begin(), a.end());
    vector <int> freq(maxval+1, 0);
    for(int i = 0; i < n; i++) {
        freq[a[i]]++;
    }
    int idx = 0;
    for(int i = 0; i <= maxval; i++) {
        while(freq[i]--) {
            a[idx++] = i;
        }
    }
    int mx = 0;
    for(int i = 0; i < n; i+=2) {
        if(max(mx, a[i]) != max(mx, a[i+1])) {
            cout << "NO\n";
            return;
        }
        mx = max(mx, a[i]) + 1;
    }
    cout << "YES\n";
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


