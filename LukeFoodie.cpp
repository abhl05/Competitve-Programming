#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
int main() { 
    int t;
    cin >> t;
    while(t--) {
    	ll n, x;
        cin >> n >> x;
        vll a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        ll l = a[0]-x, r = a[0]+x, res = 0;
        for(int i = 0; i < n; i++) {
            l = max(l, a[i] - x);
            r = min(r, a[i] + x);
            if(l > r) {
                l = a[i] - x;
                r = a[i] + x;
                res++;
            }
        }
        cout << res << endl;
    }
}
