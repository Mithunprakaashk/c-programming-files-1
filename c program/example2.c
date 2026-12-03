#include<stdio.h>
int main()
{
int age;
char gender;
float weight;
printf("Enter your age: ");
scanf("%d",&age);
printf("Enter your gender (M,F,T): ");
scanf(" %c",&gender);
printf("Enter your weight: ");
scanf("%f",&weight);
printf("%d\n",age);
printf("%c\n",gender);
printf("%.1f",weight);
return 0;
}
