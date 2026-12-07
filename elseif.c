Aim : Demonstrating the else-if.
#include<stdio.h>
int main( )
{
 int marks;
 printf("26p61a05x3\nEnter marks (0-100): ");
 scanf("%d", &marks);
 if (marks < 0 || marks > 100)
 printf("Invalid marks\n");
 else if (marks >= 90)
 printf("Grade A\n");
 else if (marks >= 75)
 printf("Grade B\n");
 else if (marks >= 60)
 printf("Grade C\n");
 else if (marks >= 40)
 printf("Grade D\n");
 else
 printf("Fail\n");
 return 0;
}
