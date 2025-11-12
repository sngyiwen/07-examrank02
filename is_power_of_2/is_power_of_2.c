#include <unistd.h>
#include <stdio.h>
#include <string.h>

/*
Assignment name  : is_power_of_2
Expected files   : is_power_of_2.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that determines if a given number is a power of 2.

This function returns 1 if the given number is a power of 2, otherwise it returns 0.

Your function must be declared as follows:

int	    is_power_of_2(unsigned int n);

*/
int	    is_power_of_2(unsigned int n)
{
    if (n == 0)
        return (0);
    if (n == 1)
        return (1);
    while(1)
    {
        if(n % 2 == 0)
        {
            n /= 2;
            if(n == 1)
                return 1;
        }    
        else if (n%2 != 0)
            return (0);
    }
}
// int main ()
// {
//     printf("%i", is_power_of_2(16));
// }