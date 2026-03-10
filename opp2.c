#include <stdio.h>
#include <cs50.h>
float fahrenheit (float c)
{return ((c*9)/5)+32;}
int main(void)
{
float x=get_float("Enter temperature in celsius ");

float y=fahrenheit(x);
printf("f=%f",y);
}
