/*➤ Read two matrices A (m×n) and B (p×q) and compute their product A × B.
➤ Display both input matrices and the resultant matrix in proper matrix format.
➤ Check for compatibility before performing multiplication and display an appropriate message if incompatible.*/

#include <stdio.h>

int main() 
 {
    int m, n, p, q, i, j,k;

    printf("Enter size of matrix A (rows cols): ");
    scanf("%d %d", &m, &n);

    printf("Enter size of matrix B (rows cols): ");
    scanf("%d %d", &p, &q);

    int A[m][n], B[p][q];

    printf("\nEnter elements of matrix A:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nEnter elements of matrix B:\n");
    for (i = 0; i < p; i++) {
        for (j = 0; j < q; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    printf("\nMatrix A:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrix B:\n");
    for (i = 0; i < p; i++) {
        for (j = 0; j < q; j++) {
            printf("%d ", B[i][j]);
        }
        printf("\n");
    }
    
    if(n==p)
    {
        int c[m][q];
        for(i=0;i<m;i++)
        {
            for (j=0;j<q;j++)
            {
               c[i][j]=0;
               for(k=0;k<n;k++)
               {
                c[i][j]+=A[i][k]*B[k][j];
                
               }

            }
        }
        printf("\nRESULTANT MATRIX:\n");
        for (i = 0; i < m; i++) 
        {
            for (j = 0; j < q; j++) 
                {
                printf("%d ", c[i][j]);
                }
            printf("\n");
        }
    }
    else{
        printf("\nMatrix cant be multiplied\n");
    }
    
  return 0;
}