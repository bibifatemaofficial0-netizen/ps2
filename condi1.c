#include <stdio.h>
#include <cs50.h>
int sign(int n)
{if(n>1){return 1;}
else if(n<1){return -1;}
else {return 0;}
}

int main(void)
{
    int x=get_int("Enter n ");
    if (sign(x)==1) {printf("Positive\n");}
    else if (sign(x)==-1) {printf("Negetive\n");}
    else {printf("Zero\n");}
}
