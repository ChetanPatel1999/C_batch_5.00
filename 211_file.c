#include <stdio.h>
void main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\PC\\Desktop\\sadiq\\square.txt", "a");
    int num, square;
    printf("enter a num : ");
    scanf("%d", &num); // 6
    square = num * num;
    printf("square of %d = %d\n", num, square);
    fprintf(ptr,"square of %d = %d\n", num, square);
    fclose(ptr);
}