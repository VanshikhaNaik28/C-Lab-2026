#include <stdio.h>
int main ()
 {
    int seconds =31558150;
    int days, hours, minutes;

    days = seconds/ 86400;
    hours = (seconds % (24*60*60))/(60*60);
    minutes =(seconds % (60*60))/ 60;

    printf("%d days %d hours %d minutes", days , hours , minutes);

    return 0;



}