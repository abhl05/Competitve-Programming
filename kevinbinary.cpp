#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;   
    while(t--) {
        int n = 5000;
        vector<int> input(n);
        for(int i = 0; i < n; i++) {
            cin >> input[i];
        }
        for(int i = 0; i < n; i++) {
            cout << input[i] << " ";
        }
        cout << endl;
    }
    return 0;
}