#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() { 
    int t;
    cin >> t;
    while(t--) {
    	ll a, b;
        cin >> a >> b;
        ll res = 0;
        if(a > b) {
            if(b == 1) {
                b+=2;res++;
            }
            while (a > b) {
                a/=b;
                res++;
            }
            if(a = b)res++;
            res++;
        }
        else res = 1;

        cout << res << endl;
    }
}
