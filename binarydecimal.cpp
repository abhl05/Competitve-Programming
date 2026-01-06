#include <bits/stdc++.h>
using namespace std;

int isBinarydecimal(int n) {
	int digit, copy = n;
	while(copy) {
		digit = copy%10;
		if(digit > 1)return 0;
		copy /= 10;
	}
	return 1;
}

int main() {
	int t = 1; 
	//cin >> t;
	while(t--) {
		int n;
		cin >> n;
		if(isBinarydecimal(n)) {
			cout << "YES" << endl;
			break;
		}
		
	}
}