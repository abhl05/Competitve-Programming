#include <stdio.h>


void quiz(int n) {
if (n > 0) {
printf("%d ", n);
quiz(n-1);
printf("%d ", n);
quiz(n-2);
printf("%d ", n);
}
}
int main(){
    int n = 3;
    quiz(n);
    return 0;
}