//Write a C program that sorts the given array of integers using selection sort in descending order
#include<stdio.h>
void select_sort(int list[],int n);
int main()
{
    int i,n;
    printf("How many elements do you want the list to have : ");
    scanf("%d",&n);
    int list[n];
    printf("Enter the elements of the list : \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&list[i]);
    }
    select_sort(list,n);
    return 0;
}
void select_sort(int list[],int n)
{
    int i,small,temp,j;
    for(i=0;i<n-1;i++)
    {
        small = i;
        for(j=i+1;j<n;j++)
        {
            if(list[j]<list[small])
            {
                small = j;
            }
        }
        temp = list[i];
        list[i] = list[small];
        list[small] = temp;
    }
    printf("The sorted elements in descending order are :\n");
    for(i=n-1;i>=0;i--)
    {
        printf("%d ",list[i]);
    }
}
