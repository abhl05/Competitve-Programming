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
    string a, b;
    cin >> a >> b;
    int a_even1cnt = 0, a_odd1cnt = 0, b_odd0cnt = 0, b_even0cnt = 0;
    for(int i = 1; i <= n; i++) {
        if(a[i-1] == '1') {
            if(i%2 == 0)a_even1cnt++;
            else a_odd1cnt++;
        }
        if(b[i-1] == '0') {
            if(i%2)b_odd0cnt++;
            else b_even0cnt++;
        }
    }
    if(a_even1cnt <= b_odd0cnt && a_odd1cnt <= b_even0cnt) {
        cout << "YES\n";
    }
    else cout << "NO\n";
    return;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

