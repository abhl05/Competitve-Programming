#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

void solve() { 
    int n;
    cin >> n;
    string s;
    cin >> s;
    set <string> alpha1, alpha2, alpha3;
    for(int i = 0; i < 26; i++) {
        string st;
        st.push_back('a'+i);
        if(s.find(st) == string::npos) {
            cout << (st) << endl;
            return;
        }
    }
    for(int i = 0; i < 26; i++) {
        for(int j = 0; j < 26; j++) {
            string st;
            st.push_back('a'+i);
            st.push_back('a'+j);
            if(s.find(st) == string::npos) {
                cout << (st) << endl;
                return;
            }
        }
    }
    for(int i = 0; i < 26; i++) {
        for(int j = 0; j < 26; j++) {
            for(int k = 0; k < 26; k++) {
                string st;
                st.push_back('a'+i);
                st.push_back('a'+j);
                st.push_back('a'+k);
                if(s.find(st) == string::npos) {
                    cout << (st) << endl;
                    return;
                }
            }
        }
    }
    
    return;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
