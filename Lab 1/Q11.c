#include <stdio.h>
int main() 
{
    int total, hrs, mins, seconds;

    printf("Enter total seconds: ");
    scanf("%d", &total);

    hrs= total/3600;
    total=total % 3600;

    mins= total/60;
    seconds= total % 60;

    printf("Time = %d hrs %d mins %d seconds " , hrs , mins, seconds);

    return 0;

}
