#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>




int main() { 
    int x, y;
    int k;
    int N = 10000000;
    vll Y(N, 0);
    for(auto i = 5; i < N; i++) {
         while(Y[i]) {
            Y[i] = i;
            k = i^Y[i];
            if(k + Y[i] > i && i + Y[i] > k) break;
            Y[i]--;
        }
    }
    int t;
    cin >> t;
    while(t--) {
        
        cin >> x;
        y = x-1;
        if(x<=4)cout << -1 << endl;
        else {
            if(Y[x]) cout << Y[x] << endl;
            else {
                while(y) {
                    k = x^y;
                    if(k + y > x && x + y > k) break;
                    y--;
                }
            }
            if(y) cout << y << endl;
            else cout << -1 << endl;
        }
        
    }
}

