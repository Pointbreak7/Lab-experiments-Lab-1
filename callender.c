//3.1.4
#include <stdio.h>

int main(void)
{
    char *days[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int year;
    printf("Enter year: ");
    scanf("%d", &year);
    int leap_count = 0;
    int non_leap_count = 0;
    for (int i = 1; i < year; i++)
    {
        if ((i%4 == 0 && i%100 != 0) || (i%400 == 0))
        {
            leap_count++;
        }
        else
        {
            non_leap_count++;
        }
    }
    int total_days = (leap_count * 366) + (non_leap_count * 365);
    switch (total_days % 7)
    {
        case 0:
            printf("%s", days[0]);
            break;
        case 1:
            printf("%s", days[1]);
            break;
        case 2:
            printf("%s", days[2]);
            break;
        case 3:
            printf("%s", days[3]);
            break;
        case 4:
            printf("%s", days[4]);
            break;
        case 5:
            printf("%s", days[5]);
            break;
        case 6:
            printf("%s", days[6]);
            break;
    }
    return 0;
}