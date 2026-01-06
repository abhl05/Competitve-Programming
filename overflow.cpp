#include <bits/stdc++.h>
using namespace std;

int main() {
	int a, b;
	a = b = 100000;
	cout << a * b << endl;											//-10^9 < int < 10^9
																	//-10^12 < long int < 10^12
																	//-10^18 < long long int < 10^18
	cout << a * 1LL * b << endl; // 1LL instead of 1L
	long int c = a * b; 

	cout << c << endl;// not ok because calculation is happening in int level



	long long int a1 = 100000;   //use long long int 
	long long int b1 = 100000;
	long long int d = a1 * b1;
	cout << d << endl;
	cout << a1 * b1 << endl;
}