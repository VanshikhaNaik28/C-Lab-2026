#include <stdio.h>
int main()
{
    int a[10], i, odd=0, even=0;

    printf("Enter 10 numbers: ");

    for(i=0; i<10; i++)
    {
        scanf("%d", &a[i]);

        if(a[i]%2==0)
            even++;
        else
            odd++;
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d", odd);

    return 0;
}