#include <bits/stdc++.h>
using namespace std;
int main() { 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        char s[n];
        for(int i = 0; i < n; i++) {
            cin >> s[i];
        }
        int c = 0, k = 0;
        for(int i = 0; i < n; i++) {
            if(k==3)break;
            if(s[i] == '.') {
                c++;
                k++;
            }
            else k = 0;
        }
        if(k == 3)cout << 2;
        else cout << c;
        cout << endl;
    }
}