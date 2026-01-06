#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;

void solve() { 
    ll n;
    cin >> n;
    vllp mp;
    for(int i = 0; i < n; i++) {      // To greete , segments have to contain one another
        int x, y;
        cin >> x >> y;
        mp.emplace_back(y, x);
    }
    sort(mp.begin(), mp.end());
    ll res = 0;
    // for(auto it = mp.rbegin(); it != mp.rend(); it++) {
    //     auto it2 = mp.begin();
    //     while(it->second < it2->second && it->first > it2->first){
    //         res++;
    //         it2++;
    //     }
    // }
    set <int> st;
    for(auto p : mp){
        res += distance(st.upper_bound(p.second), st.end()); // Count valid pairs by sorting automatically based
        st.insert(p.second);                                //on mp.second in the set. Then finds out the number
    }                                                       //of element already greater than mp.second using 
    cout<<res<< endl;                                        // distance between iterators
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

