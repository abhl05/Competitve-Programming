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


void solve1() {
    set <ll> st;
    int n;
    ll res = 0;
    cin >> n;
    for(int i = 0; i < n; i++) {
        ll x;
        cin >> x;

        if(st.find(x) == st.end()) {
            st.insert(x);
            res++;
        }
    }
    cout << res << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve1();
    }
}


