//4.1
#include <stdio.h>

int num1 = 1;
int num2 = 2;

int add1(int n);
int add2(int n);

int main(void)
{
    printf("%d\n", add1(1));
    printf("%d\n", add2(1));
}

int add1(int n)
{
    n+=num1;
    return n;
}

int add2(int n)
{
    n+=num2;
    return n;
}