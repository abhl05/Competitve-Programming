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
    ll n, q; 
    ll sum = 0;    
    cin >> n >> q;
    vll v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i];
        sum += v[i];
    }
    
    vll lastfirst(n);
    ll lastsecond = -1;
    ll last = 0;
    for(ll i = 0; i < q; i++) {
        ll t;
        cin >> t;
        if(t == 1) {
            ll a, b;
            cin >> a >> b;
            if(lastfirst[a-1] > lastsecond) {
                sum -= v[a-1];
                sum += b;
            }
            else {
                sum -= last;
                sum += b;
            }
            lastfirst[a-1] = i;
            v[a-1] = b;
        }
        else {
            ll c; 
            cin >> c;
            sum = n*1LL*c;
            lastsecond = i;
            last = c;
        }
        cout << sum << endl;
    }
    
}

