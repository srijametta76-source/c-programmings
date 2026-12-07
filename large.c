Aim : To find the largest  of two numbers .

#include<stdio.h>
 int main()
 {
   int a,b;
   printf("26P61AO5X3 Enter two numbers:");
   scanf("%d%d",&a,&b);
   
   if(a>b)
     printf("%d is largest",a);
   else if(b>a)
      printf("%d is largest",b);
   else
      printf("both are equal");
      
   return 0;
 }   

   
