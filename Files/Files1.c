//Write a C program which copies one file to another, replacing all lowercase characters with their uppercase equivalents

#include <stdio.h>

int main() 
{
    FILE *sourceFile, *destFile;
    char sourcePath[100], destPath[100];
    int ch;

    printf("Enter source file path: ");
    scanf("%99s", sourcePath);

    printf("Enter destination file path: ");
    scanf("%99s", destPath);

    sourceFile = fopen(sourcePath, "r");
    if (sourceFile == NULL) 
    {
        printf("Error: Could not open source file.\n");
        return 1;
    }

    destFile = fopen(destPath, "w");
    if (destFile == NULL) 
    {
        printf("Error: Could not open destination file.\n");
        fclose(sourceFile);
        return 1;
    }

    while ((ch = fgetc(sourceFile)) != EOF) {
        if (ch >= 'a' && ch <= 'z') 
        {
            ch = ch - 32; 
        }
        fputc(ch, destFile);
    }

    printf("File copied successfully.\n");

    fclose(sourceFile);
    fclose(destFile);

    return 0;
}
