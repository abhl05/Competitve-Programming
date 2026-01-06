#include <bits/stdc++.h>    
using namespace std;
#define LL long long 

int main() {
    int t; 
    cin >> t;
    while(t--) {
        int n, k, p;
        cin >> n >> k >> p;
        float res = 0;
        k = k<0?k=-k:k;
        res = 1.00*k/p;
        if(res > n) {
            res = -1;
            cout << res << endl;
        }
        else {
            if(res != (int)res)cout << (int)(res+1) << endl;
            else cout << (int)res << endl;
        }       
    }
}