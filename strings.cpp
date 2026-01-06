#include <bits/stdc++.h>
using namespace std;

string strrev(string s) {
	string rev;
	for(int i = s.size() - 1; i >= 0; i--) {
		rev.push_back(s[i]);
	}
	return rev;
}

void largedigitinput() {                      // very large digit cannot be stored so have to take input as a string
	string s;
	cin >> s;
	int digit;
	for(int i = 0; i < s.size(); i++) {
		digit = s[i] - '0';
		cout << digit << " ";
	}
}

int main() {
	string str1, str2;
	cin >> str1 >> str2;
	cout << str1 << endl << str2 << endl;
	string str = str1 + " " + str2;
	cout << str << endl;
	cin.ignore();
	getline(cin, str);             //getline will take the \n if not ignored 
	cout << str << endl;
	cout << strrev("abhi") << endl;
	largedigitinput();
}