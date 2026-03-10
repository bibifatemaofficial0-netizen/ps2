#include <stdio.h>
#include <cs50.h>
int sum_array(int arr[],int n)
{ int sum=0;int i;
for(i=0;i<n;i++)
{sum=sum+arr[i];}
return sum;}

int main(void)
{int n=5;
int i;
int arr[n];
for(i=0;i<n;i++)
{arr[i]=get_int("Enter numbers ");}
int total=sum_array(arr,n);
printf("sum=%d\n",total);
printf("avg=%d\n",total/5);

return 0;
}
