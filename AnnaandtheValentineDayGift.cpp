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
    vll t_zero, a(n), t_zerocount;
    vin(a);


    for(int i = 0; i < n; i++) {
        int x;
        x = a[i];
        if(x%10 == 0) {
            t_zero.push_back(x);
        }
    }
    int digits = 0;
    for(int i = 0; i < n; i++) {
        int x = a[i];
        while(x) {
            digits++;
            x/=10;
        }
    }
    // cout << digits << endl;
    for(int i = 0; i < t_zero.size(); i++) {
        int x = t_zero[i];
        int zcnt = 0, d = 10;
        while(x%d == 0) {
            zcnt++;
            d*=10;
        }
        t_zerocount.push_back(zcnt);
    }
    sort(t_zerocount.rbegin(), t_zerocount.rend());
    for(int i = 0; i < t_zerocount.size(); i+=2) {
        digits-=t_zerocount[i];
    }
    // vout(t_zerocount);
    // cout << endl;
    // cout << digits << endl;
    string res = digits > m ? "Sasha" : "Anna";
    cout << res << endl;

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

