//Write a C program that uses functions to perform the following operations:
//(ii)To delete n Characters from a given position in a given string
#include<stdio.h>
#include<string.h>
void delstr(char str[20],int pos,int delchar)
{
    int i;
    int len=strlen(str);
    if (pos<0||pos>=len||delchar<0)
    {
        printf("Invalid position!\n");
        return;
    }
    if (pos+delchar>=len)
    {
        str[pos] = '\0';
        return;
    }
    for(i=pos;i<=len-delchar;i++)
    {
        str[i]=str[i+delchar];
    }
}
int main()
{
    int pos,delchar;
    char str[20];
    printf("Enter the String : ");
    scanf("%19[^\n]",str);
    printf("Enter the position to delete characters : \n");
    scanf("%d",&pos);
    printf("Enter the number of characters to delete : \n");
    scanf("%d",&delchar);
    delstr(str,pos,delchar);
    printf("The updated string is : %s\n",str);
    return 0;
}
