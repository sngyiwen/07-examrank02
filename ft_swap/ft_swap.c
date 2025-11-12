/*
Assignment name  : ft_swap
Expected files   : ft_swap.c
Allowed functions: 
--------------------------------------------------------------------------------

Write a function that swaps the contents of two integers the adresses of which
are passed as parameters.

Your function must be declared as follows:

void	ft_swap(int *a, int *b);
*/
#include <unistd.h>
#include <stdio.h>

void	ft_swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}
/*
int main (void)
{
    int num1 = 7;
    int num2 = 9;
    printf("the original value of num1 is %d and num2 is %d\n", num1, num2);
    ft_swap (&num1, &num2);
    printf("the swapped value of num1 is %d and num2 is %d\n", num1, num2);
}*/