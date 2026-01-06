#include <bits/stdc++.h>
using namespace std;

int S(int n) {
	int lastdigit, sum = 0;
	while(n) {
		lastdigit = n%10;	
		sum += lastdigit;
		n /= 10;
	}
}

int main() {

	int t; 
	cin >> t; 
	while(t--) {
		int a, b, c = 0;
		cin >> a >> b;
		int n = 0;
		while(n < 1e7) {
			if(S(n) == a && S(n+1) == b){
				cout << "YES" << endl;
				c = 1;
				break;
			}
		}
		if(c = 0 || a == b) {
			cout << "NO" << endl;
		}
	}
}