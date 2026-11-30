//Write a C program that sorts a given array of names.
#include<stdio.h>
#include<string.h>
void sortascii(char list[][50], int n);
int main()
{
    int i,n;
    printf("Enter the number of names to scan : ");
    scanf("%d",&n);
    char names[n][50];
    printf("Enter names :\n");
    for(i=0;i<n;i++)
        {
            scanf("%49s",names[i]);
        }
    sortascii(names,n);
    return 0;
}
void sortascii(char list[][50],int n)
{
    int i,j;
    char temp[50];
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
            {
                if(strcmp(list[j],list[j+1])>0)
                    {
                        strcpy(temp,list[j]); //strcpy() whenever you want to copy an entire string from one character array into another. 
                        strcpy(list[j],list[j+1]);
                        strcpy(list[j+1],temp);
                    }
                
            }
    }
    printf("\nSorted list:\n");
    for (i=0;i<n;i++) 
    {
        printf("%s\n", list[i]);
    }
}

