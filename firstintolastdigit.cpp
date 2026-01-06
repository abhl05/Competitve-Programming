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
    int num;
    cin >> num;
    int numcopy = num;
    int lastdigit, firstdigit;
    int digit = 0;
    while(numcopy) {
        numcopy/=10;
        digit++;
    }
    int d = 1;
    for(int i = 0; i < digit/2; i++) {
        d = 1;
        numcopy = num;
        lastdigit = numcopy%10;
        while(numcopy != 0) {
            firstdigit = numcopy;
            numcopy /= 10;
            d *= 10;
        }
        cout << firstdigit * lastdigit << " " ;       

        num = num %(d/10);
        num = num/10;
    }   
    if(digit%2 == 1)cout << num;
}