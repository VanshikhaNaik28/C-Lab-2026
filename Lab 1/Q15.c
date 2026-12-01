#include <stdio.h>
int main ()
{
    float m1, m2, m3, m4, m5;
    float total , percentage ;

    printf("Enter marks of 5 subjects: ");
    scanf ("%f %f %f %f %f" , &m1 , &m2, &m3, &m4 , &m5);

    total = m1+m2+m3+m4+m5 ;
    percentage = total / 5;

    printf ("Total = %.2f/n" , total );
    printf ("Percentage = %.2f %% \n");

    if (percentage >= 60)
        printf("Frist Division");
    else if (percentage>= 50 && percentage < 60)
        printf("Second Division");
    else if ("percentage >= 40 && percentage <50")
        printf ("Third Division");
    else
    printf("Fail");

    return 0;









}