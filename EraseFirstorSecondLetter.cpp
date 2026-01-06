 #include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
const int MOD = 1000000007;

unordered_set <string> st;

void erase(string s) {
    if(s.size() == 0) {
        return;
    }
    char ch = s.at(0);
    s.erase(s.begin());
    cout << s << endl;
    if(st.find(s) == st.end()) {
        st.insert(s);
        erase(s);
    }
    s.insert(s.begin(), ch);
    if(s.size() > 1) {
        ch = s.at(1);
        s.erase(s.begin() + 1);
        cout << s << endl;
        if(st.find(s) == st.end()) {
            st.insert(s);
            erase(s);
        }
        s.insert(s.begin() + 1, ch);
    }
    return;
}


void solve() { 
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector <int> a(26, 0);
    int total = 0, k = 0;
    for(int i = 0; i < n; i++) {
        if(a[s[i]-'a'] != 1) {
            a[s[i]-'a']++;
            total += (n-i);
            k++;
        }
        if(k==26)break;
    }
    cout << total << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

