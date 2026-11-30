//Write a C program that uses non-recursive function to search for a Key value in a given list of integers using linear search method.
#include<stdio.h>
void linear_search(int list[],int n,int key);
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
void linear_search(int list[],int n,int key)
{
    int i,flag = 1,pos;
     for(i=0;i<n;i++)
    {
        if(list[i]==key)
        {
            flag=0;
            pos = i+1;
            break;
        }
        else
        {
            continue;
        }
    }
    if(flag==1)
    {
        printf("Element not found :(");
    }
    else
    {
        printf("Element found at position %d!!",pos);
    }
}
