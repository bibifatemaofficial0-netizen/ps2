#include <stdio.h>
#include <cs50.h>

int ticketprice(int age, int student)
{int price;
if (age<12)
{price=50;}
else if(age>=12 && age<=60)

{if(student==1)
    { price=80;}
else {price=100;}}

 else
  {price=60;}
 return price;
}

int main(void){

int x=get_int("Enter age ");
int y=get_int("Enter student or not a student ");
int r=ticketprice(x,y);
printf("%d",r);


    return 0;}
