#include <bits/stdc++.h>
using namespace std;
int main() { 
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if(!((n-1)%3) || !((n+1)%3))cout << "First";
        else cout << "Second";
        cout << endl;
    }
}