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
    for(int i = 0; i <= 9; i++) {
        string s = to_string(n-i);
        int mx = 0;
        for(auto c : s) {
            if(c <= '7')mx = max(mx, c - '0');
        }
        if(i >= 7-mx) {
            cout << i << endl;
            return;
        }
    }
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


