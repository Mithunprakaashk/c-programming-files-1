#include<stdio.h>
int main()
{

    int choice;
    float h,b,r,area,l;
  do{
  printf("\nMAIN MANU\n");
  printf("1.Enter for triangle\n");
  printf("2.Enter for circle\n");
  printf("3.Enter for rectangle\n");
  printf("Enter your choice=\n");
  scanf("%d",&choice);

  switch(choice){
  case 1:
      printf("Enter a values for triangle length and height:");
      scanf("%f%f",&l,&b);
      area=0.5*l*b;
      printf("value of triangle is:%.2f\n",area);
      break;

  case 2:
    printf("Enter a values for circle radius:");
    scanf("%f",&r);
    area=3.14*r*r;
    printf("values of circle:%.2f\n",area);
    break;

  case 3:
    printf("Enter a values for rectangle:");
    scanf("%f%f",&l,&b);
    area=l*b;
    printf("Values of rectangle:");
    break;

  case 4:
    printf("invaled input\n");
    break;

  default:
    printf("WRONG INPUT");
  }
  }while(choice !=4);
return 0;


}

