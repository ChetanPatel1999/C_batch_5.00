// fscanf(): read data from file
#include <stdio.h>
void main()
{
    FILE *ptr;
    char data[30];
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "r");
    int s;
    while (1)
    {
        s = fscanf(ptr, "%s", data);
        if (s == EOF)
        {
            break;
        }
        printf("%s ", data);
    }

    fclose(ptr);
}