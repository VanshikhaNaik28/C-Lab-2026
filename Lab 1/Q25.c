#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1;i<=10 ;i=i+n)
    {
        printf("%d", i);
    }

    return 0;
}