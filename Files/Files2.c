//Write a C program to merge two files into a third file (i.e., the contents of the first file followed by those of the second are put in the third file). 

#include <stdio.h>

int main() 
{
    FILE *fp1, *fp2, *fp3;
    char file1[100], file2[100], file3[100];
    int ch;

    printf("Enter the first file name: ");
    scanf("%99s", file1);

    printf("Enter the second file name: ");
    scanf("%99s", file2);

    printf("Enter the destination (third) file name: ");
    scanf("%99s", file3);

    fp1 = fopen(file1, "r");
    fp2 = fopen(file2, "r");

    fp3 = fopen(file3, "w");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL) 
    {
        printf("Error: Could not open one or more files.\n");
        if (fp1 != NULL) fclose(fp1);
        if (fp2 != NULL) fclose(fp2);
        if (fp3 != NULL) fclose(fp3);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF) 
    {
        fputc(ch, fp3);
    }

    while ((ch = fgetc(fp2)) != EOF) 
    {
        fputc(ch, fp3);
    }

    printf("Files merged successfully into %s.\n", file3);

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}
