#include<stdio.h>
int main()
{
float base,height,area;
printf("Enter base of a triangle: ");
scanf("%f",&base);
printf("Enter height of a triangle: ");
scanf("%f",&height);
area = 0.5f * base * height;
printf("Area of triangle=%.2f\n",area);
return 0;
}

