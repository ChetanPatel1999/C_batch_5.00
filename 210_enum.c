// enum :- enum is user defind data type . it is used to store constant integr value in bulk.
#include <stdio.h>
enum day
{
    mon = 12,
    tue,
    wed,
    thu = 90,
    fri,
    sat,
    sun
};
enum result
{
    passing_marks = 33,
    total_marks = 100,
};
void main()
{

    const float pi = 3.141;
    printf("mon = %d\n", mon);
    printf("tue = %d\n", tue);
    printf("wed = %d\n", wed);
    printf("thu = %d\n", thu);
    printf("fri = %d\n", fri);
    printf("sat = %d\n", sat);
    printf("sun = %d\n", sun);
}