#include <stdio.h>
#include <cs50.h>
void count_even_odd(int arr[],int n,int *even,int *odd)
{int i;
*even=0;
*odd=0;
for (i=0;i<=n;i++)
{if(arr[i]%2==0)
    {(*even)++;}
else
     {(*odd)++;} }
}
int main(void)
{ int n=10;
int arr[n];
for (int i=0;i<=n;i++)

{arr[i]=get_int("Enter Numbers ");}

int even =0; int odd=0;
printf("Even=%d\n",even);
printf("Odd=%d\n",odd);
return 0;
}
