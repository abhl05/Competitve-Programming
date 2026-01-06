#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() { 
    int t;
    cin >> t;
    while(t--) {
    	int n;
        cin >> n;
        vector <int> a(n,0), p(n,0);
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            p[i] = i+1;
        }

        ll l = 0, r = 0;
        bool ans = true;
        while(r < n) {
            while(a[r] == a[r+1] and r < n-1)r++;
            if(l == r) {
                ans = false;
                break;
            }
            rotate(p.begin() + l, p.begin() + r, p.begin() + r + 1);
            l = r+1;
            ++r;
        }
        if(ans) {
            for(auto i : p) {
                cout << i << " ";
            }
        }
        else cout << -1;
        cout << endl;
    }
}
