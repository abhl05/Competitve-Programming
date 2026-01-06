#include <stdio.h>
#include <string.h>
    int main() {
        char command[80];
        scanf("%s", command);
        char res[80];
        char *p = command;
        char *q = res;
        //int t = strlen(command);
        while(*p != 0) {
            if(*p == 'G') {
                *q = *p;
                p++;q++;
            }
            else {
                if(*(p+1) == ')') {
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
        printf("%s\n", res);

        return 0;
    }
