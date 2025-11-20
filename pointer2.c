#include <stdio.h>
void display(int n)
{
    return ;
    printf("%d",&n);
    display(n+1);
}

void main()
{
    display(1);
}