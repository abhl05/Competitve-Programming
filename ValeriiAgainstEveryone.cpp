#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define sorting(v) sort(all(v));
#define reverseSorting(v) sort(all(v),greater<ll>());

void solve() {
    int n;
        cin >> n;
        vll v(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        bool k = false;
        for(int i = 1; i < n; i++) {
            if(v[i] == v[i-1]) k = true;
        }
        if(!k) cout << "NO" << endl;
        else cout << "YES" << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

