#include<stdio.h>
int main (){
// float radius = 4,
// volume = (4.0/3)*3.14159*radius*radius*radius ; 
// printf("Volume Of Sphere Is %f", volume);
float radius, volume;
printf("Enter The Radius: ");
scanf("%f", &radius);
volume = (4.0/3)*3.14159*radius*radius*radius ; 
printf("The Volume Of Sphere Is: %f" , volume);
    return 0;
}