#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
int main() { 
    vll mex(300000);
    for(int i = 1; i < 300000; i++) {
        mex[i] = i^mex[i-1];
    }
    int t;
    cin >> t;
    while(t--) {
    	ll a, b;
        cin >> a >> b;
        ll res;
        if(mex[a] == b) {
            res = a;
        }
        else if(mex[a] ^ b != a)res = a+1;
        else res = a+2;
        cout << res << endl;
    }
}
