Aim : Write a c program to perform the left shift operation on two integers
#include <stdio.h>
int main()
{
int a,b,result;
printf("26P61A05X3 Enter a:");
scanf("%d", &a);
printf("Enter b:");
scanf("%d", &b);
result = a << b;
printf("a << b = %d",result);
return 0;
}
