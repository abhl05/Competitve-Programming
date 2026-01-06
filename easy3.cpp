#include <bits/stdc++.h>    
using namespace std;
#define LL long long 

int main() {
    int t; 
    cin >> t;
    while(t--) {
        string s;
        cin >> s;
        vector <int> v;
        for(int i = 0; i < s.size(); i++) {
            v.push_back(s[i] - '0');
        }
        int res = 0;
        if(count(v.begin(), v.end(), 1) == v.size() || count(v.begin(), v.end(), 0) == v.size()) {
            res = v.size();
            cout << res << endl;
            break;
        }
        vector <int> k;
        for(int i = 0; i < v.size(); i++) {
            k.push_back(v[i]);
        }
        while(count(v.begin(), v.end(), 1) != count(k.begin(), k.end(), 1)) {
            if(count(k.begin(), k.end(), 1) != count(k.begin(), k.end(), 0)) {
                if(count(k.begin(), k.end(), 1) > k.size()/2) {
                    k.erase(find(k.begin(), k.end(), 1));
                    v.pop_back();res++;
                }
                else {
                    k.erase(find(k.begin(), k.end(), 0));
                    v.pop_back();res++;
                }
            }
            else {
                v.pop_back();
                res++;
            }
        }
        cout << res << endl;
    }

}