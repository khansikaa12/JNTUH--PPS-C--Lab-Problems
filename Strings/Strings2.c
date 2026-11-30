//Write a C program to determine if the given string is a palindrome or not.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[20];
    int i=0,flag=0;
    printf("Enter a String : ");
    scanf("%19s",str);
    int len=strlen(str)-1;
    int j=len;
    while((i!=len/2)&&(j!=len/2))
        {
            if(str[i]==str[j])
            {
                i++,j--;
            }
            else
            {
                flag = 1;
                break;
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
