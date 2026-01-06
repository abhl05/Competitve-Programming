#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
int main() { 
    int t;
    cin >> t;
    while(t--) {
        int l, r, d, u;
        cin >> l >> r >> d >> u;
        if(l == r && r == d && d == u && l!=0) {
            cout << "YES\n";
        }
        else cout << "NO\n";
    }
}
