//Write a C program that uses functions to perform the following:
//II. Multiplication of Two Matrices
void matriplication(int m, int n, int p, int q, int a[m][n], int b[p][q]);
#include<stdio.h>
int main()
{
    int i,j,m,n,p,q;
    printf("Enter the size of the first matrix : ");
    scanf("%d%d",&m,&n);
    printf("Enter the size of the second matrix : ");
    scanf("%d%d",&p,&q);
    int a[m][n],b[p][q];
    if(n!=p)
    {
        printf("Enter right size for multiplication");
    }
    else
    {
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
                {
                    scanf("%d",&a[i][j]);
                }
        }
    for(i=0;i<p;i++)
        {
            for(j=0;j<q;j++)
                {
                    scanf("%d",&b[i][j]);
                }
        }
    matriplication(m,n,p,q,a,b);
    }
    return 0;
}
void matriplication(int m, int n, int p, int q, int a[m][n], int b[p][q])
{
    int i,j,k,c[m][q];
    for(i=0;i<m;i++)
        {
            for(j=0;j<q;j++)
                {
                    c[i][j] = 0;
                    for(k=0;k<n;k++)
                        {
                            c[i][j]+=a[i][k]*b[k][j];
                        }
                }
        }
    printf("The Resultant Matrix is :\n");
    for(i=0;i<m;i++)
        {
            for(j=0;j<q;j++)
                {
                    printf("%d ",c[i][j]);
                }
            printf("\n");
        }
}
