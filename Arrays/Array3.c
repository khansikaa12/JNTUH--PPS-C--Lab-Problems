//Write a program for reading elements using a pointer into an array and display the values using
the array.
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
    printf("Array elements are :\n");
    for (i=0;i<n;i++) 
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
