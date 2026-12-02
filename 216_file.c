// fscanf(): read data from file
#include <stdio.h>
void main()
{
    FILE *ptr;
    char data[30];
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "r");
    fscanf(ptr, "%s", data);
    printf("%s ", data);
    fscanf(ptr, "%s", data);
    printf("%s ", data);
    fscanf(ptr, "%s", data);
    printf("%s ", data);

    fclose(ptr);
}