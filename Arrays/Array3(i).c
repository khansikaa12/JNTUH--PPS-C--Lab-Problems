//Write a C program that uses functions to perform the following:
//I. Addition of Two Matrices
#include<stdio.h>
void add_matrix(int m,int n,int a[m][n],int b[m][n]);
int main()
{
    int i,j,m,n;
    printf("Enter the size of the both Matrices : ");
    scanf("%d%d",&m,&n);
    int a[m][n], b[m][n];
    printf("Enter the elements of the first matrix\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the elements of the second matrix\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    add_matrix(m,n,a,b);
}
void add_matrix(int m,int n,int a[m][n],int b[m][n])
{
    int i,j,c[m][n];
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            c[i][j]= a[i][j]+b[i][j];
        }
    }
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
}
