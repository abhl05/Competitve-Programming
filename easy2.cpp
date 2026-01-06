#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        long long int a, b, cost = 0;
        string s;
        cin >> s;
        cin >> a >> b;
        int len = s.size();
        for(int i = 0; i < len/2; i++) {
            if(s[i] != s[len-1-i]) {
                if(s[i] == '/')cost += (s[len-1-i] == 'a') ? a : b;
                else if(s[len-1-i] == '/')cost += (s[i] == 'a') ? a : b;
                else {
                    cost = -1;break;
                }
            }
            else {
                if(s[i] == '/')cost += min(a,b)*2;
            }
        }
        cout << cost << endl;
    }
}