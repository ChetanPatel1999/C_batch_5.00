// fprintf() :- it is used to write data inside file.
#include <stdio.h>
void main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\home.txt", "w");
    fprintf(ptr, "hello i am ajya\n");
    fprintf(ptr, "how are you students?\n");  
    fclose(ptr); // close file
}