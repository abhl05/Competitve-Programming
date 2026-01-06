#include <bits/stdc++.h>    
using namespace std;
#define LL long long 

int main() {
    int t; 
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector <int> a;
        int t;
        for(int i = 0; i < n; i++)    {
            cin >> t;
            a.push_back(t);
        }
        int res = 0;
        if(k != 4) {
            for(int i = 0; i < n; i++) {
                a[i] = a[i] % k == 0 ? 0 : k - a[i]%k;
            }
            res = *min_element(a.begin(), a.end());
        }   
        else {
            if(n == 1) {
                res = k-a[0]%k;
                cout << res << endl;
                }
            int k = 0;
            for(int i = 0; i < n; i++) {
                if(a[i]%4 == 0) {
                    res = 0;
                    k = -1;
                    break;
                }
                if(a[i]%2 == 0)k++;
                if(k>=2)break;
            }
            if(k == -1)cout << 0 << endl;
            else {
                cout << 2-k << endl;
            }
        }
        
    }
}