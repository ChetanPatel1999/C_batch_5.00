// typedef :- typedef is userdefined data type. it is used
// to change datatype name temparary in same file.
#include <stdio.h>
typedef int rr;
typedef char c;
struct student_of_10_sction_a
{
    int rno;
    int age;
};
typedef struct student_of_10_sction_a s10a;
void main()
{
    rr a;
    rr b;
    c ch;
    s10a s1;
    printf("size of struct = %d\n", sizeof(s1));
    printf("size of int = %d\n", sizeof(a));
    printf("size of int = %d\n", sizeof(b));
    printf("size of char = %d\n", sizeof(ch));
}