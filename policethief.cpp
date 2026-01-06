#include <bits/stdc++.h> 
using namespace std;

int main() {
	int t;
	cin >> t;
	while(t--) {
		int n, k, i, j, l, c = 0;
		cin >> n >> k;
		string s[n][n];
		for(i = 0; i < n; i++) {
			for(j = 0; j < n; j++) {
				cin >> s[i][j];
			}
		}
		for(i = 0; i< n; i++) {
			for(j = 0; j < n;j++) {
				if(s[i][j] == "P") {
					for(l = max(0, i-k); l <= min(n-1, i+k); l++) {
						if(s[i][l] == "T") {
							c++;
							s[i][l] = "X";
							break;
						}
					}
				}
			}
		}
		cout << c << endl;
	}
}