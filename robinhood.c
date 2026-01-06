#include <stdio.h>

    double avgofarray(int a[],int len){
        int s = 0;
        double avg;
        for(int i = 0; i < len; i++){
            s += a[i];
        }
        avg = (double)s/len;
        return avg;
    }

    void takearray(int a[], int n){
        
        for(int i=0; i<n; i++){
            scanf("%d",&a[i]);
        }
    }

    int maxofarray(int a[], int len){
        int max = a[0], idx = 0;
        for(int i = 0; i < len; i++){
            if(max<a[i]){
                max = a[i];
                idx = i;
            }
        }
        return idx;
    }

    void sortarray(int a[], int len){
        int i, j, t;
        for(i=0; i<len-1; i++){
            int minidx = i;
            for(j = i+1; j<len; j++){
                if(a[j]<a[minidx]){
                    minidx = j;
                }
            }
            t = a[minidx];
            a[minidx] = a[i];
            a[i] = t;
        }
    }

    int happyorunhappy(int a[], int len){
        int c = 0;
        double avg = avgofarray(a,len)/2;
        for(int i=0; i<len; i++){
            if(a[i]<avg)c++;
        }
        if(c>(len/2))return 0; //unhappy

        return 1; //happy
    }


    int main(){
        int n, t, maxidx, max;
        scanf("%d",&t);
        while(t--){
            scanf("%d",&n);
            int a[n];
            takearray(a,n);
            if(n <= 2){
                printf("%d\n",-1);
                continue;
            }
            sortarray(a,n);
            maxidx = maxofarray(a,n);
            max = a[maxidx];
            int halfofavg = avgofarray(a,n)/2;
            
            if(happyorunhappy(a,n)){
                while(a[(n/2)]>=(halfofavg)){
                a[maxidx]++;
                halfofavg = avgofarray(a,n)/2;
                }
                printf("%d\n",(a[maxidx] - max));
            }
            else 
                printf("%d\n",0);
            
        }
        return 0;
    }