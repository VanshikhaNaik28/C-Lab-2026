#include <stdio.h>

int main()
{
    float basicSalary, hra, da, grossSalary;

    printf("Enter Basic Salary: ");
    scanf("%f", &basicSalary);


    grossSalary = basicSalary + hra + da;

    printf("HRA = %.2f\n", hra);
    scanf("%f", &hra);
    printf("DA = %.2f\n", da);
    scanf("%f", &da);
    printf("Gross Salary = %.2f\n", grossSalary);

    return 0;