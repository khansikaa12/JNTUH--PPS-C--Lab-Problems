//Write a program that shows the binary equivalent of a given positive number between 0 to 255.
#include<stdio.h>
int main()
{
    int num,decimal,r,place=1,binary=0;
    printf("Enter a Decimal number :");
    scanf("%d",&num);
    while(num>0)
        {
            r = num%2;
            num = num/2;
            place = place*10;
            binary = binary+(r*place);
        }
    printf("The Binary equivalent of the decimal number is : %d",binary);
    return 0;
}
