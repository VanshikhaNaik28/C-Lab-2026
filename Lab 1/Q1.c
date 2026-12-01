

#include <stdio.h>

int main()
{
    
    float m1, m2, m3, m4, m5;
    float Total, Percentage;

    printf("Enter marks of 5 subjects:\n");

    scanf("%f", &m1);
    scanf("%f", &m2);
    scanf("%f", &m3);
    scanf("%f", &m4);
    scanf("%f", &m5);

    Total = m1 + m2 + m3 + m4 + m5;
    Percentage = (Total / 5);

    printf("Total Marks = %.2f\n", Total);
    printf("Percentage = %.2f\n", Percentage);

    return 0;
}

    



