//pointer store the memory address of the variable
#include <stdio.h>

void main()
{
 int a = 90;
 int *p = &a;
 printf("a value is %d\n", a);
 printf("a address is %d\n",p);
 printf("p points to %d",*p);
}