#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;

void solve() {//if rich can support n + 1 friend , he can support 1 friend . so 2 pointer works;
    int n;
    cin >> n;
    // cout << n <<endl;
    vector <int> p(n);
    // for(int i = 0; i < n; i++) {
    //     cin >> p[i];
    // }
    vin(p);
    // for(auto val : p) {
    //     cout << val << " ";
    // }
    // cout << endl;
    for(int i = 0; i < n; i++) {
        int y;
        cin >> y;
        p[i] = y - p[i];
    }
    sort(p.begin(), p.end());
    // for(auto val : p) {
    //     cout << val << " ";
    // }
    // cout << endl;
    
    int ans = 0, it1 = 0, it2 = n-1, sum = 0;
        while(it1<it2) {

            sum = p[it1] + p[it2];
            if(sum < 0) {
                it1++;
                // if(p[it1] < 0) {
                //     it1++;
                // }
            }
            if (sum >= 0) {
                sum = 0;
                ans++;
                it1++;
                it2--;
            }
    // cout << sum << endl;

        }
    // vll pf(n, 0);
    // int ans = 0;
    // pf[0] = p[0];
    // // cout << pf[0] << " ";
    // for(int i = 1; i < p.size(); i++) {
    //     pf[i] = pf[i-1] + p[i];
    //     // cout << pf[i] << " ";
    // }
    // // cout <<endl;
    // for(int i = 1; i < p.size(); i++) {
    //     if(pf[i] >= pf[i-1]) {
    //         ans++;
    //         if(i+1 != p.size())i++;
    //     }
    // }
    cout << ans << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

