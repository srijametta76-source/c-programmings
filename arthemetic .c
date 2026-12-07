 Aim - Develop a C program to perform arithmetic operation . 

#include<stdio.h>
 int main()
 { 
   int a=10 ,b=5,ch=1;
   switch(ch)
   {
    case 1:
      printf("26P61A05X3 sum =%d",a+b);
      break;
    case 2:
      printf("difference =%d",a-b);
      break;
      default:printf("invalid choice");
    }
    return 0;
 }
