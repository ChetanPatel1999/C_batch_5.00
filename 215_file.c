// a : append mode/update mode not delete file previus content
#include <stdio.h>
void main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\home.txt", "a");
    fprintf(ptr, "hello i am ajya\n");
    fprintf(ptr, "how are you ?\n");
    fclose(ptr); // close file
}