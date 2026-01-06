# include <stdio.h>
# include <stdlib.h>

    int** take_binarymatrix(int n, int m){
        scanf("%d",&n);
        scanf("%d",&m);
        int** p = (int **)calloc(n, sizeof(int*));
        for(int i = 0; i < n; i++) {
            *(p + i) = (int *)calloc(m,sizeof(int));
        }
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                scanf("%d", (*(p+i)+j));
            }
        }
        return p;
    }
    void print_binarymatrix(int **p, int n, int m){
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                printf("%d ", *(*(p + i) + j));
            }
            printf("\n");
        }
    }
    int main() {
        int n, m;
        int **p = take_binarymatrix(n, m);
        print_binarymatrix(p, n, m);
    }
