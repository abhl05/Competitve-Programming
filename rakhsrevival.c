#include <stdio.h>
#include <stdlib.h>

    void timar(){
        int n,m,k,i = 0,c = 0;
        scanf("%d%*c%d%*c%d%*c",&n,&m,&k);
        char *p = (char *)calloc(n,sizeof(char));
        char *q = p;
        gets(p);
        //puts(p);
        //scanf("%s",p);
        while(*p != '\0' || p>(q+n)) {
            if(*p == '0'){
                c++;
            }
            if(*p == '1'){
                c = 0;
            }
            if(c == m){
                i++;
                c = 0;
                p = p+k-1;
            }
            p++;
        }
        printf("%d\n",i);
        free(q);
        free(p);
    }

    int main(){
        int t;
        scanf("%d",&t);
        while(t--){
            timar();
        }
        
        return 0;
    }