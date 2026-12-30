#include<stdio.h>
int main (){
    // float Radius = 5;
    // float Area = 3.14159265359*Radius*Radius;
    //   printf("The area is %f\n",Area);
    float Radius, Area;
    printf("Enter The Radius: ");
    scanf("%f", &Radius);
    Area = 3.14159265359*Radius*Radius;
     printf("The area is %f",Area);
    return 0;
}