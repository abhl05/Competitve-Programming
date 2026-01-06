#include <bits/stdc++.h>
using namespace std;

int main() {
	string command;
	cin >> command;
    string res;
    cout << res << endl;
	string *p = &command;
    string *q = &res;
        //int t = strlen(command);
        while(*(char*)p != '0') {
            if(*(char*)p == 'G') {
                *q = *p;
                p++;q++;
            }
            else {
                if(*(char*)(p+1) == ')') {
                    *q = 'o';
                    q++;p+=2;
                }
                else {
                    *q = 'a';
                    q++;
                    *q = 'l';
                    q++;p+=4;
                }
            }
        }
        *q = '\0';
    cout << res;
}