// fputc(): write single character in file
#include <stdio.h>
void main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "a");
    fputc('R', ptr);
    fclose(ptr);
}