#include<stdio.h>
int main()
{
int n,k,j,m,p;
int monkeybanana,monkeypeanut,monkey;
printf("Enter the no of monkey: ");
scanf("%d",&n);//no of monkey
printf("monkeys eat only banana: ");
scanf("%d",&k);//eat only banana
printf("monkeys eat only peanuts: ");
scanf("%d",&j);//eat peanut
printf("Total banana: ");
scanf("%d",&m);//total banana
printf("Total peanut");
scanf("%d",&p);//total peanut
monkeybanana=m/k;
monkeypeanut=p/j;

monkey=monkeybanana+monkeypeanut;

printf("Remaining monkeys on tree:%d",n-monkey);
return 0;
}
