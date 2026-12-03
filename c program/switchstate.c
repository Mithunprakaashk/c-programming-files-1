#include<stdio.h>
int main()
{
    int choice;
    printf("1.monday\n");
    printf("2.tueday\n");
    printf("3.wednesday\n");
    printf("4.Thusday\n");
    printf("5.friday\n");
    printf("6.saturday\n");
    printf("Enter a number: ");
    scanf("%d",&choice);

    switch(choice){

case 1:
    printf("monday");
    break;

case 2:
    printf("tuesday");
    break;

case 3:
    printf("wednesday");
    break;

case 4:
    printf("thusday");
    break;

case 5:
    printf("friday");
    break;

case 6:
    printf("saturday");
    break;

case 7:
    printf("sunday");
    break;

default:
    printf("invalid number");
    }
    return 0;
}
