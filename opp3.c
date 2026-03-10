#include <stdio.h>
#include <cs50.h>
int evenorodd(int n)
{if(n%2==0){return 1;}
else{return 0;}}

int main(void)
{ int x=get_int("Enter a number ");
if(evenorodd(x)==1)
{printf("EVEN\n");}
else {printf("ODD\n");}
return 0;
}
