#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define sorting(v) sort(all(v));
#define reverseSorting(v) sort(all(v),greater<ll>());


int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        int n;
        string s;
        cin >> n >> s;
        int opening = 0;
        int closing = 0;
        int k = 0;
        for(int i = 0; i < n; i++) {
            if(s[i] == '(')opening++;
            else closing++;
            if(opening < closing) {
                k++;
                closing--;
            }
        }
        cout << k << endl;
    }
}

