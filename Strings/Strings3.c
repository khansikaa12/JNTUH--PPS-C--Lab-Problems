//Write a C program that displays the position of a character ch in the string S or – 1 if S doesn’t contain ch.
#include<stdio.h>
#include<string.h>
#include <ctype.h> // Required for tolower()
int main()
{
    char str[20],ch;
    int pos=-1,len,i;
    printf("Enter a String : ");
    scanf("%19[^\n]",str);
    printf("Enter a char to search from the string : ");
    scanf(" %c",&ch); //A space before %c (" %c") tells scanf to skip any leftover whitespace characters (like spaces, tabs, or the Enter key) before reading your actual character.
//The Enter key (\n) stays in the input buffer. The next scanf("%c", &ch); immediately reads that \n instead of waiting for you to type a character.
    len = strlen(str);
    for(i=0;i<len;i++)
    {
        if(tolower(str[i])==tolower(ch))
        {
            pos=i+1;
            break;
        }
    }
    printf("%d",pos);
    return 0;
}
