#include <stdio.h>
int main () 
{
    float P,C,M,E,CM;

    printf("Enter marks in chemistry: ");
    scanf("%f", &C);

    printf("Enter marks in physics: ");
    scanf("%f", &P);

    printf("Enter marks in mathematics: ");
    scanf("%f", &M);

    printf("Enter marks in enterance exam: ");
    scanf("%f", &E);

    CM= M/2 + P/2 + C/2 + E;

    printf("Cut off mark = %.2f" , CM);

    return 0;





}