#include <stdio.h>
void main()
{
    FILE *ptr;
    char ch;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "r");
    printf("pointer location = %d\n", ftell(ptr));// ftell() is used to return pointer location.
    fseek(ptr, 15, 0); // fseek is used set pointer location in file.
    printf("pointer location = %d\n", ftell(ptr));
    while (1)
    {
        ch = fgetc(ptr);
        if (ch == EOF)
        {
            break;
        }
        printf("%c", ch);
    }

    printf("pointer location = %d\n", ftell(ptr));

    rewind(ptr); // it is used to set pointer at the begining of file.
    printf("pointer location = %d\n", ftell(ptr));
    while (1)
    {
        ch = fgetc(ptr);
        if (ch == EOF)
        {
            break;
        }
        printf("%c", ch);
    }
    fclose(ptr);
}