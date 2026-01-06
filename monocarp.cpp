#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, m, k, idx = -1;
        cin >> n >> m >> k;
        int M[m], K[k];
        int I[m];
        if(n > (k+1)) {
            for(int i = 0; i < m; i++) {
                I[i] = 0;
            }
        }
        else if(n == k) {
            for(int i = 0; i < m; i++) {
                I[i] = 1;
            }
        }
        for(int i = 0; i < m; i++) {
            cin >> M[i];
        }
        for(int i = 0; i < k; i++) {
            cin >> K[i];
        }
        for(int i = 0; i < k; i++) {
            if(K[i] != i+1) {
                idx = i;
                break;
            }
        }        
        if(idx == -1) {
            idx = k;
        }
        if(n == k+1) {
            for(int i = 0; i < m; i++) {
                if(M[i] == idx + 1) {
                    I[i] = 1;
                }
                else {
                    I[i] = 0;
                };
            }
        }
    
        for(int i = 0; i < m; i++) {
            cout << I[i];
        }  
        cout << endl;      
    }
    return 0;
}