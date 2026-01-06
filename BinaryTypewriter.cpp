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
    char state = '0';
    cin >> n;
    ll res = n;
    string s;
    cin >> s;
    ll trns = 0;
    if(s[0] == '1') trns++;
    for(int i = 1; i < n; i++) {
        if(s[i] != s[i-1])trns++;
    }
    if(trns > 2) trns-=2;
    else if(trns == 2) trns--;
    cout << res + trns << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


