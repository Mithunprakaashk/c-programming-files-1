#include<stdio.h>
int main()
{
char Mainmenu;
int submenu;
printf("Enter the main menu: ");
scanf("%c",&Mainmenu);
printf("Enter the sub menu: ");
scanf("%d",&submenu);

switch(Mainmenu)
{
case 'c':
    case 'C':
    switch(submenu)
    {
    case 1:
        printf("Enjoy your espresso coffee");
        break;

        case 2:
        printf("Enjoy your cappuccino coffee");
        break;

        case 3:
        printf("Enjoy your latte coffee");
        break;
    }
    break;
    case 't':
    case 'T':
    switch(submenu)
    {
        case 1:
        printf("Enjoy your plain tea");
        break;

        case 2:
        printf("Enjoy your Assam tea");
        break;

        case 3:
        printf("Enjoy your ginger tea");
        break;

        case 4:
        printf("Enjoy your cardamom tea");
        break;

        case 5:
        printf("Enjoy your masala tea");
        break;

        case 6:
        printf("Enjoy your lemon tea");
        break;

        case 7:
        printf("Enjoy your green tea");
        break;

        case 8:
        printf("organic darjeeling tea");
        break;
        }
        break;
        case 's':
        case 'S':
            switch(submenu)
            {
                case 1:
                printf("Enjoy your hot and sour soup");
                break;

                case 2:
                printf("Enjoy your veg corn soup");
                break;

                case 3:
                printf("Enjoy your tomato soup");
                break;

                case 4:
                printf("Enjoy spicy tomato soup");
                break;

            }
            break;
                case 'b':
                    case 'B':
            switch(submenu)
            {
            case 1:
            printf("Enjoy your hot chocolae Drink");
            break;

            case 2:
            printf("Enjoy your badam drink");
            break;

            case 3:
            printf("Enjoy your badam-pista drink");
            break;
            }
            break;
}
}
