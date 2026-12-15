//Write a C program that uses non-recursive function to search for a Key value in a given list of integers using linear search method.
#include<stdio.h>
int linear_search(int list[],int n,int key);
int main()
{
    int i,n,key;
    printf("How many elements do you want the list to have : ");
    scanf("%d",&n);
    int list[n];
    printf("Enter the elements of the list : \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&list[i]);
    }
    printf("Enter the element you want to search from the list : ");
    scanf("%d",&key);
    linear_search(list,n,key);
    return 0;
}
int linear_search(int list[],int n,int key)
{
    int i,pos;
     for(i=0;i<n;i++)
    {
        if(list[i]==key)
        {
            pos = i+1;
            printf("Element found at position %d!!",pos);
            return 0;
        }
    }
    printf("Element not found :(");
    return 0;
}
