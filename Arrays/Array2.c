//Write a C program to find the minimum, maximum and average in an array of integers.
#include<stdio.h>
{
    int max_pos=1,min_pos = 1,max,min,num,i,sum;
    float avg;
    printf("How many elements do you want in the Array : ");
    scanf("%d",&num);
    printf("Enter the elements of the Array :\n");
    int arr[num];
    for(i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    min=arr[0];
    sum=arr[0];
    for(i=1;i<num;i++) //num+1 wont work bcz num of iteration are num-1
    {
        if(arr[i]>max)
        {
            max = arr[i];
            max_pos = i+1;

        }
        if(arr[i]<min)
        {
            min = arr[i];
            min_pos = i+1;
        }
        
        sum = sum + arr[i];
    }
    avg = (float)sum/num; // Casts sum to float so decimals aren't dropped
    printf("The Max element in the array is : %d, and its in the position %d\n",max,max_pos);
    printf("The Min element in the array is : %d, and its in the position %d\n",min,min_pos);
    printf("The Average is : %.2f", avg); //only takes in till 2 decimal points.
    return 0;
}
