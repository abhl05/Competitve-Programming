#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

void solve() { 
    int n;
    cin >> n;
    if(n == 1) {
        ll x;
        cin >> x;
        cout << x << endl;
        return;
    }
    vll odd, even;
    for(int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        if(x%2) {
            odd.push_back(x);
        }
        else even.push_back(x);
    }
    ll even_size = even.size();
    ll odd_size = odd.size();
    if(even_size == 0) {
        cout << *max_element(odd.begin(), odd.end()) << endl;
        return;
    }
    if(odd_size == 0) {
        cout << *max_element(even.begin(), even.end()) << endl;
        return;
    }
    
    ll even_sum = accumulate(even.begin(), even.end(), (ll)0);
    ll odd_sum = accumulate(odd.begin(), odd.end(), (ll)0);
    ll res = odd_sum + even_sum - odd_size + 1;
    
    cout << res << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
