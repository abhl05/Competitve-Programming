#include <bits/stdc++.h>
using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        vector <int> A(n,0);
        vector <int> B(m,0);
        int t;
        for(int i = 0; i < n; i++) {
            cin >> t;
            A.push_back(t);
        }
        for(int i = 0; i < n; i++) {
            cin >> t;
            B.push_back(t);
        }
        float avg = 0;
        int c = 0, idx = -1,size = -1;
        for(int i = 1; i <= n && !c; i++) {
            for(int j = 0; j < n-i+1; j++) {
                for(int k = j; k < j+i; k++ ) {
                    avg += A[j];
                }
                avg /= (float)i;
                for(int l = 0; l < m; l++) {
                    if(avg != B[m]) {
                        c = 1;break;
                    }
                }
                if(c) {
                    idx = j;
                    size = i;
                    break;
                }   
            }
        }
        if(!c)cout << -1 << endl;
        cout << size << endl;
        //cout << idx << endl;
        for(int i = idx; i < idx + size; i++) {
            cout << A[i] << " ";
        }
        cout << endl;
    }

}
