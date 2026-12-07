Aim : Write a C program repeatedly prompting them to enter a correct ATM PIN . 


#include<stdio.h>
 int main()
{
 int pin;
 do 
 {
  printf(" 26P61A05X3 Enter PIN:");
  scanf("%d",& pin);
 } while ( pin!=1234);
   printf("Welcome to ATM!");
    
   return 0;
}   
