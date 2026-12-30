#include <stdio.h>
int main(){
    float l , b ;
printf("Enter length: ");
scanf("%f", &l);
printf("Enter breadth: ");
scanf("%f", &b);
printf("Area of rectangle: %f\n" , l*b);
 printf("Perimeter of rectangle: %f\n" , 2*(l+b));
if((l*b)>2*(l+b))
printf("Area is greater then perimeter");
else 
printf("Area is not greater");
    return 0;

}