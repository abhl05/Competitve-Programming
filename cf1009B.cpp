#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
int main() { 
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vll a(n);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        int x = 0;
        sort(a.begin(), a.end());
        reverse(a.begin(), a.end());
        while(a.size() > 1) {
            x = a[a.size()-1] + a[a.size()-2] - 1;
            a.pop_back();
            a.pop_back();
            a.push_back(x);
        }
        cout << a[0] << endl;
    }
}
