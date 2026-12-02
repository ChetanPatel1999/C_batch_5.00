// fgets():  read a line from file
// fputs():
#include <stdio.h>
void main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "a");
    fputs("hello i am chetan", ptr);
    fclose(ptr);
}