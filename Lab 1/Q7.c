#include <stdio.h>
int main () 
{
    float h,b, Area;

    printf("Enter Height:");
    scanf("%f", &h);


    printf("Enter Base:");
    scanf("%f" , &b);


    Area= 0.5*b*h;
    
    printf("The area of triangle = %.2f" , Area );
    return 0;


}