#include <stdio.h> 

int main() {
	int n;
	scanf("%d", &n);
	int i, j, distance1, distance2, distance;
	for(i = 1; i < 2*n; i++) {
		for(j = 1; j <  2*n; j++) {
			distance1 = 2*n - 1 - i > i ? i - 1 : 2*n - 1 - i;
			distance2 = 2*n - 1 - j > j ? j - 1 : 2*n - 1 - j;
			distance = distance1 > distance2 ? distance2 : distance1;

			printf("%d ",n-distance);
		}
		printf("\n");
	}
}