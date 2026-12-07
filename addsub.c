Aim:   Write a C program to find the value of d=a +b-c.


#include <stdio.h>
int main()
{
	int a,b,c,d;
	printf("26P61A05X3 Enter three numbers:");
	scanf("%d%d%d", &a, &b, &c);
	d = a + b - c;
	printf("Value of d = %d",d);
	return 0;
}

