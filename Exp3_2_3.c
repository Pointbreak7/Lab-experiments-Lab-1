//3.2.3.a
#include <stdio.h>

int main(void)
{
    int q = 1;
    for (int i = 0; i < 3; i++)
    {
        for (int k = 0; k < (3 - i - 1); k++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", q);
            q++;
        }
        printf("\n");
    }
}