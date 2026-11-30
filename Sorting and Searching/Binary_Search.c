//Write a C program that uses a non-recursive function to search for a Key value in a given sorted list of integers using binary search method. 
#include<stdio.h>
void binary_search(int list[], int n, int target);
int main()
{
    int i,n,target;
    printf("No. of Elements in the sorted list : ");
    scanf("%d",&n);
    int list[n];
    printf("Enter the sorted elements :\n");
    for(i=0;i<n;i++)
        {
            scanf("%d",&list[i]);
        }
    printf("Enter the element to find : ");
    scanf("%d",&target);
    binary_search(list,n,target);
    return 0;
}
void binary_search(int list[],int n, int target)
{
    int i,high,low,mid;
    low = 0; 
    //high = sizeof(list)/sizeof(list[i]);
//sizeof(list) calculates the total memory of the entire array (5 elements × 4 bytes = 20 bytes).
    //An array declared in the same function where you use sizeof (and hasn't been passed to another function yet), sizeof works.
    high = n-1;
    for(i=0;i<n;i++)
    {
            mid = (low+high)/2;
            if(list[mid]==target)
            {
                printf("Element found at position %d",list[i+1]);
                //break;
                //why break just return
                return;
            }
            else if(mid<target)
            {
                low = mid + 1;
            }
           else
            {
                high = mid - 1;
            }
    }
    printf("Element not found :(");
}

