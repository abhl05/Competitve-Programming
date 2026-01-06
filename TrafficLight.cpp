#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() { 
    int t;
    cin >> t;
    while(t--) {
    	int n;
        char c;
        cin >> n >> c;
        string s1;
        cin >> s1;
        string s = s1 + s1;
        int ans = 0, idx = 2*n-1, last = 0;
        while(idx != 0) {
            if(s[idx] == 'g') {
                last = idx;
            }
            if(s[idx] == c) {
                ans = max(ans, last-idx);
                //cout << ans << endl;
            }
            idx--;
        }
        cout << ans << endl;
    }
}
