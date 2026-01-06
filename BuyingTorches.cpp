#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>


int main() { 
    int t; 
    cin >> t;
    while(t--) {
        ll x, y, k;
        cin >> x >> y >> k;
        ll sticknum = k + k*y;
        ll res = (sticknum - 1 - 1 + x - 1)/(x - 1);
        res += k;
        cout << res << endl;
    }
}

