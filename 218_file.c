// fgetc(): read only one char from file
#include <stdio.h>
void main()
{
    FILE *ptr;
    char ch;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "r");

    ch = fgetc(ptr);
    printf("%c", ch);

    ch = fgetc(ptr);
    printf("%c", ch);

    fclose(ptr);
}