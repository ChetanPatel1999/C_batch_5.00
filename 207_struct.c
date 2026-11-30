#include <stdio.h>
#include <string.h>
struct mouse
{
    char name[12];
    int price;
    float rating;
};
void main()
{
    struct mouse m1;
    printf("size = %d\n", sizeof(m1));

    strcpy(m1.name, "hp");
    m1.price = 200;
    m1.rating = 3.4;

    printf("mouse info : \n");
    printf("name : %s\n", m1.name);
    printf("price : %d\n", m1.price);
    printf("rating : %.1f\n", m1.rating);
}