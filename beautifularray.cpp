// C++ program to reverse a string using the 
// std::reverse() function
#include <bits/stdc++.h>
using namespace std;

int main() {
    string str = "Hello World";

    // Reverse the string using the std::reverse() 
    reverse(str.begin(), str.begin()+3);

    cout << str;
    return 0;
}
