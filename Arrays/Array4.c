//Write a program for display values reverse order from an array using a pointer.
#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter the number of elements : ");
    scanf("%d",&n);
    int arr[n];
    int *ptr = arr;
    printf("Enter the elements of the Array :\n");
    for(i=0;i<n;i++)
        {
            scanf("%d",(ptr + i));
        }
    ptr = &arr[n-1];
    printf("Array elements in reverse order:\n");
    for (i=n-1;i>=0;i--) 
    {
        printf("%d ",*ptr);
        ptr--;
    }
    return 0;
}
