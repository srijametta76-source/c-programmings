Aim : Write a c program to check whether two user inputted integer value are both non-zero
#include <stdio.h>
int main()
{
int a,b;
printf("26P61A05X3 Enter two values:");
scanf("%d%d", &a, &b);
if(a && b)
printf("Both a and b are true");
else
printf("Both are not true");
return 0;
}
