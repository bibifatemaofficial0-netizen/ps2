#include <stdio.h>
#include <cs50.h>

char grade(int marks)
{if(marks>=80 && marks<=100)
return 'A';
else if(marks>=70 && marks<=79 )
return 'B';
else if(marks>=60 && marks<=69 )
return 'C';
else if(marks>=50 && marks<=59 )
return 'D';
else return 'F';}
int main(void)
{int marks=get_int("Enter marks ");
if (marks< 0 || marks >100)
{printf("Invalid");}
else {printf("%c\n",grade(marks));}
return 0;
}
