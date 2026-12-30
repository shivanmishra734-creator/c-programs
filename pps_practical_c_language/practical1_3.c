// #include <stdio.h>
// int main (){
// // Area of Circle
// float r;
// printf("Enter the radius of circle: ");
// scanf("%f", &r);
// printf("The Area of the circle: %f" , 3.14*r*r);
//     return 0;
    // or we can also do it like this 

    #include <stdio.h>
#define PI 3.14
 int main (){
//  Area of Circle
 float r, Area;
 printf("Enter the radius of circle: ");
 scanf("%f", &r);

Area = PI*r*r;
 printf("The Area of the circle: %f" , Area);
    return 0;
 }