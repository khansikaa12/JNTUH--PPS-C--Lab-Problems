//Write a C program that sorts the given array of integers using insertion sort in ascending order 
#include<stdio.h>
void insert_sort(int list[],int n);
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
    insert_sort(list,n);
    return 0;
}
void insert_sort(int list[],int n)
{
    int temp,i,j;
    for(i=1;i<n;i++)
        {
            for(j=0;j<i;j++)
                {
                    if(list[i]<list[j])
                    {
                         temp=list[i];
                         list[i]=list[j];
                         list[j]=temp;
                    }
                }
        }
     printf("Sorted list in ascending order : \n");
    for(i=0;i<n;i++)
    {
        printf("%d ",list[i]);
    }
}
