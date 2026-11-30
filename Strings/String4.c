//Write a C program to count the lines, words and characters in a given text. 
#include<stdio.h>
int main()
{
    int i,lines=0,words=0,cha=0;
    char text[100];
    printf("Enter text (press ~ and enter to stop):\n");
    scanf("%99[^~]", text);
    for(i=0;text[i]!='\0';i++)
        {
            if(text[i]=='\n'||text[i+1]=='\0')
            {
                lines++;

            }
            if(text[i] != ' ' && text[i] != '\t' && text[i] != '\n')
            {
                cha++;
                if(text[i+1]==' '||text[i+1]=='\t'||text[i+1]=='\n'||text[i+1]=='\0')
            {
                words++;
            }
            }
        }
    printf("\nLines: %d\n", lines);
    printf("Words: %d\n", words);
    printf("Characters: %d\n", cha);
    return 0;
}

