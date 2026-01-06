#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define sorting(v) sort(all(v));
#define reverseSorting(v) sort(all(v),greater<ll>());


int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        ll w, h;
        cin >> w >> h;
        ll maxArea = 0;
        for(int i = 0; i < 4; i++ ) {
            ll n;
            cin >> n;
            vll v(n, 0);
            for(int i = 0; i < n; i++) {
                cin >> v[i];
            }
            ll b = v[n-1] - v[0];
            maxArea = max(b*(i<2?h:w), maxArea);
        }
        cout << maxArea << endl;
    }
}

