#include <stdio.h>
int main() {
    int a[10][10], b[10][10], c[10][10];
    int r, col, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &col);

    if(r<1 || r>10 || col<1 || col>10)
        return 0;

    printf("Enter first matrix:\n");

    for(i=0; i<r; i++)
        for(j=0; j<col; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for(i=0; i<r; i++)
        for(j=0; j<col; j++)
            scanf("%d", &b[i][j]);

    printf("Addition:\n");

    for(i=0; i<r; i++) {
        for(j=0; j<col; j++) {
            c[i][j]=a[i][j]+b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}