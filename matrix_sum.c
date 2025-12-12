//Matrix sum

#include <stdio.h>

int main(){
    int a[20][20], b[20][20], sum[20][20];
    int r, c, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    printf("enter elements of matrix A:\n");
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of matrix B:\n");
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d", &b[i][j]);
        }
    }

    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Resultant matrix:\n");
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            printf(" %d", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}