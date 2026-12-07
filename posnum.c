Aim: Develop a C program to check whether the number is positive or negative. 

#include<stdio.h>
#include <math.h>
int main( )
{
 int n;
 printf("26p61a05x3\nEnter a number: ");
 scanf("%d", &n);
 if (n > 0)
 printf("Positive\n");
 else if (n < 0) printf("Negative\n");
 else
 printf("Zero\n");
 return 0;
 }
