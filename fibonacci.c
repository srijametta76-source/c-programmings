Aim: To write a C program to generate and display the Fibonacci series up to a given number
using a while loop.
#include <stdio.h>
int main()
{
int n, f1, f2, f3;
printf("Enter n: ");
scanf("%d", &n);
f1 = 0;
f2 = 1;
printf("%d\t%d\t", f1, f2);
f3 = f1 + f2;
while (f3 <= n)
{
printf("%d\t", f3);
f1 = f2;
f2 = f3;
f3 = f1 + f2;
}
