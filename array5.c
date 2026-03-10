#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int number = get_int("Enter a number: ");

    int digits[20];
    int count = 0;
    while (number > 0)
    {
        digits[count] = number % 10;
        number = number / 10;
        count=count+1;
    }

    int palindrome = 1;
    for (int i = 0; i < count / 2; i++)
    {
        if (digits[i] != digits[count - i - 1])
        {palindrome = 0;
            break;}
    }

    if (palindrome == 1)
    {printf("Palindrome number\n");}

    else
    {printf("Not a palindrome number\n");}
}
