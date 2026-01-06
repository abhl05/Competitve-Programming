#include <bits/stdc++.h>
using namespace std;

int fact(int n) {
	if(n == 1 || n == 0)return 1;
	return fact(n - 1)*n;
}

int main() {
	int t; 
	cin >> t;
	while(t--) {
		string s;
		cin >> s;
		int n = s.size();
		int res = n;
		int a[3] = {0};
		for(int i = 2; i <= n; i++) {
			for(int j = 0; j < n - i + 1; j++) {
				for(int k = j; k < j + i; k++){
					a[s[k] - 'a']++;
				}
				if(!(a[0]&&a[1]&&a[2])) {
					res++;
				}
				a[0] = 0;
				a[1] = 0;
				a[2] = 0;
			}
		}
		cout << res << endl;
	}
}