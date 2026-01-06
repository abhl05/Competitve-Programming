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
    ll n;
    cin >> n;
    vll a(n);
    vin(a);
    vll leftmax(n), rightmax(n);
    leftmax[0] = a[0];
    for(int i = 1; i < n; i++) {        
        leftmax[i] = max(leftmax[i-1], a[i-1]);
    }
    rightmax[n-1] = a[n-1];
    for(int i = n-2; i >= 0; i--) {
        rightmax[i] = max(rightmax[i+1], a[i+1]);
    }
    for(int i = 0; i < n; i++) {        
        if(a[i] == leftmax[i])leftmax[i] = -1;
        if(a[i] == rightmax[i])rightmax[i] == -1;
    }
    // vout(leftmax);
    // cout << endl;
    // vout(rightmax);
    ll res = 1, k = 0;
    for(int i = 0; i < n; i++) {        
        if(leftmax[i] > a[i] || rightmax[i] < a[i])k = 0;
        else k++;
        res = max(res, k);
    }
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

