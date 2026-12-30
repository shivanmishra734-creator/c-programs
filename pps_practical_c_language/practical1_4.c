#include <stdio.h>
int main (){
    // convert days into months and days
    int days;
    printf("Enter number of days: ");
    scanf("%d", &days);

    printf("Months = %d\n", days / 30);
    printf("Days = %d", days % 30);
}