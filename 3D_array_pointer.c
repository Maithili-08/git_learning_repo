#include <stdio.h>
int main()  {
    int l, m, n, i, j, k;
    printf("Enter three dimensions (i x j x k): ");
    scanf("%d %d %d", &l, &m, &n);
    int arr[l][m][n];
    int (*parr)[m][n] = arr;
    printf("Enter the elements of a %d x %d x %d array: ", l, m, n);
    for(i = 0; i < l; i++)  {
        for(j = 0; j < m; j++)  {
            for(k = 0; k < n; k++)  {
                scanf("%d", &arr[i][j][k]);
            }  }  }
    printf("The elements of the %d x %d x %d array are: ", l, m, n);
    for(i = 0; i < l; i++)  {
        for(j = 0; j < m; j++)  {
            for(k = 0; k < n; k++)  {
                printf("%d ", *(*(*(parr + i) + j) + k));
            }  }  }
    return 0;  }
