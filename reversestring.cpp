#include <bits/stdc++.h>
using namespace std;
int main() { 
    int n;
    string s; 
    cin >> n >> s;
    int idx, k = 0;
    for(int i = 0; i < n-1; i++) {
        if(s[i] > s[i+1]) {
            idx = i;
            k++;
            idx++;
            break;
        }
    }
    if(k) {
        cout << "YES\n" << idx << " " << idx+1;
    }
    else cout << "NO" << endl;
}