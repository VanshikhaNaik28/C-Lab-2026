#include <stdio.h>

int main()
{
    int n, i, x, max1, max2, flag = 0;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max1);

    for (i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &x);

        if (x > max1)
        {
            max2 = max1;
            max1 = x;
            flag = 1;
        }
        else if (x < max1)
        {
            if (flag == 0 || x > max2)
            {
                max2 = x;
                flag = 1;
            }
        }
    }

    printf("Maximum = %d\n", max1);

    if (flag == 1)
        printf("Second maximum = %d", max2);
    else
        printf("Second maximum does not exist");

    return 0;
}