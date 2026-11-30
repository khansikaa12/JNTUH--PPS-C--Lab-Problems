//Write a C program that uses functions to perform the following operations:
//I. To insert a sub-string into a given main string from a given position.
#include<stdio.h>
#include<string.h>
void insert_sub(char main[],char sub[],int pos);
int main()
{
    int pos;
    char main_str[100], sub_str[50];
    printf("Enter the main string : ");
     //scanf("%s") Stops early if it hits any whitespace character 
    scanf("%[^\n]",main_str); //Includes spaces and tabs as normal characters until it hits '\n' or reads all characters.
    printf("Enter the sub string : ");
    scanf(" %[^\n]",sub_str);
    printf("Enter the position to insert elements : ");
    scanf("%d",&pos);
    insert_sub(main_str,sub_str,pos);
    return 0;
}
void insert_sub(char main[],char sub[],int pos)
{
    int i,sublen,mainlen;
    char temp[100];
    sublen = strlen(sub);
    mainlen = strlen(main);
    for(i=0;i<pos;i++)
        {
            temp[i]=main[i];
        }
    for(i=0;i<sublen;i++)
        {
            temp[i+pos]=sub[i];
        }
    for(i=pos;i<=mainlen;i++)
        {
            temp[i+sublen]=main[i];
        }
    strcpy(main,temp);
    printf("The output after insertion : %s",main);
}
