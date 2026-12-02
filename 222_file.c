// fgets():  read a line from file
// fputs():
#include <stdio.h>
void main()
{
    FILE *ptr;
    char data[50];
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "r");

    fgets(data, 50, ptr);
    printf("%s", data);

    fgets(data, 50, ptr);
    printf("%s", data);

    fclose(ptr);
}