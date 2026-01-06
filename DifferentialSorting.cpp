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
    vll a(n), b(n);
    vin(a);
    if(a[n-2] > a[n-1]) {
        cout << -1 << endl;
        return;
    }
    int k = 1;
    for(int i = 0; i < n-1;i++) {
        if(a[i] > a[i+1]) {
            k = 0;
        }
    }
    if(k) {
        cout << 0 << endl;
        return;
    }
    else {
        if(a[n-1]<0){
            cout << -1 << endl;
            return;
        }
    }
    cout << n-2 << endl;
    for(int i = 1; i <= n-2; i++) {
        cout << i << " " << n - 1 << " " << n << endl;
    }   
    
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

