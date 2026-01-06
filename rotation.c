#include <stdio.h>
#include <string.h>
    int main() {
        char s1[100], s2[100];
        scanf("%s", s1);
        scanf("%s", s2);
        int n = strlen(s1);
        int t = n;
        char *p = &s1[n-1];
        char *q = &s2[n-1];
        int c = 0;
        while(t--) {
            if(*p == *q) {
                while(*p == *q) {
                    c++;
                    p--;q--;
                }
            }
            else {
                q--;
            }
        }
        printf("%d\n", n-c);
        return 0;
    }
#include <bits/stdc++.h> 
using namespace std; 
int main(){ 
    int n; 
    cin>>n; 
    string s,t,r,tmp; 
    int j=0; 
    cin>>s>>t; 
    while (1) {     
        r = s.substr(j,n); 
        tmp=t.substr(0,n-j); 
        if(r==tmp){
            break;
        } 
        j++;   
    }   
    cout<<j;   
    return 0; 
}