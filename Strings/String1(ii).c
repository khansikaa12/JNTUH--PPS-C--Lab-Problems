//Write a C program that uses functions to perform the following operations:
//II. To delete n Characters from a given position in a given string.
#include<stdio.h>
#include<string.h>
void delete(char main[],int pos, int n);
int main()
{
    int pos,n;
    char str[50];
    printf("Enter the string : ");
     //scanf("%s") Stops early if it hits any whitespace character 
    scanf("%49[^\n]",str); //Includes spaces and tabs as normal characters until it hits '\n' or reads all characters.
    printf("Enter the position to delete elements : ");
    scanf("%d",&pos);
    printf("Enter the number of elements to delete : ");
    scanf("%d",&n);
    delete(str,pos,n);
    return 0;
}
void delete(char str[],int pos,int n)
{
    int i,len;
    char temp[100];
    len = strlen(str);
    for(i=pos-1;i<=len-n;i++)
        {
            str[i]=str[i+n];
        }
    printf("The output after deletion : %s",str);//[^\n] only works for scan
}
