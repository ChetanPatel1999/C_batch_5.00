// fgetc(): read only one char from file
#include <stdio.h>
void main()
{
    FILE *ptr;
    char ch;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "r");
    int c = 0;
    while (1)
    {
        c++;
        ch = fgetc(ptr);
        if (ch == EOF)
        {
            break;
        }
        printf("%c", ch);
    }
    printf("total char in file = %d", c);
    fclose(ptr);
}