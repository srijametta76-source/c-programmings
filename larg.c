Aim : Write a c program to finding largest by comparing relational operators. A >= b if a >= c
else b >= c
#include <stdio.h>
int main()
{
int a,b,c;
printf("Enter three numbers:");
scanf("%d%d%d", &a, &b, &c);
if (a >= c)
{ if (a >= c)
printf("A is the largest");
else
printf("C is the largest");
}
else
{if (b >= c)
printf("B is the largest");
else
printf("C is the largest");
}
return 0;
}

