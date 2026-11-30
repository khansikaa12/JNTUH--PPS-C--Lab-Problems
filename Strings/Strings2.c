//Write a C program to determine if the given string is a palindrome or not.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[20];
    int i,j,flag=0;
    printf("Enter a String : ");
    scanf("%19s",str);
    int len=strlen(str);
    for(i=0;i<len;i++)
    {
        for(j=len-1-i;j>=len-1-i;j--)
        {
            if(str[i]!=str[j])
            {
                flag = 1;
            }
        }
    }
    if(flag==0)
    {
        printf("This is A Palindrome");
    }
    else
    {
        printf("This is not a palindrome");
    }
    return 0;

}
