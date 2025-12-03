//3.2.3.b
#include <stdio.h>

int main(void) 
{
    int rows = 5;
    int spaces;
    
    for (int i = 0; i < rows; i++) 
    {
        for (spaces = 1; spaces <= rows - i; spaces++) 
        {
            printf("  ");
        }
        int value = 1;
        for (int j = 0; j <= i; j++) 
        {
            if (j == 0 || i == 0) 
            {
                value = 1;
            } 
            else 
            {
                value = value * (i - j + 1) / j;
            }
            printf(" %d ", value);
        }
        printf("\n");
    }

    return 0;
}