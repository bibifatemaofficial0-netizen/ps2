#include <stdio.h>
#include <cs50.h>

int add(int a, int b)
{return a+b;}
int subtract(int a, int b)
{ return a-b;}
int multiply(int a, int b)
{ return a*b;}
float reminder(float a, float b)
{ return a%b;}

int main(void)
{
int x=get_int("Enter x ");
int y=get_int("Enter y ");
int sum=add(x,y);
int sub=subtract(x,y);
int mul=multiply(x,y);
float rem=reminder(x,y);

printf("sum=%d,sub=%d,mul=%d,rem=%d",sum,sub,mul,rem);
}
