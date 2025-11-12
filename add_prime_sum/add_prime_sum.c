/*Assignment name  : add_prime_sum
Expected files   : add_prime_sum.c
Allowed functions: write, exit
--------------------------------------------------------------------------------

Write a program that takes a positive integer as argument and displays the sum
of all prime numbers inferior or equal to it followed by a newline.

If the number of arguments is not 1, or the argument is not a positive number,
just display 0 followed by a newline.

Yes, the examples are right.

Examples:

$>./add_prime_sum 5
10
$>./add_prime_sum 7 | cat -e
17$
$>./add_prime_sum | cat -e
0$
$>

int atoi(const char *nptr);
*/

#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int ft_atoi(char* string)
{
    int i = 0;
    int sign = 1;
    int result = 0;
    while (string[i] != '\0')
    {
        while (string[i] == ' ' || string[i] == '\t')
            i++;
        if(string[i] == '+' || string[i] == '-')
        {
            if (string[i] == '-')
                sign *= -1;
                i++;
        }
        while (string[i] != '\0')
        {
            result = (string[i] - 48) + (result * 10);
            i++;
        }
    }
    return (result * sign);
}

int ft_isprime(int test)
{
    int i = 2;
    if (test < 2)
        return 0;
    else
    {
        while (i * i <= test)
        {
            if (test % i == 0)
                return (0);
            i++;
        }
    }
    return (1);
}

void ft_putnbr(int result)
{
    char* string = "0123456789";
    if (result >= 10)
    {
        ft_putnbr(result/10);
    }
    write(1, &string[result % 10], 1);
}

int main (int argc, char** argv)
{

    int sum = 0;
    int i = 2;
    if (argc < 2 || argc > 2)
    {
        write(1, "0\n", 2);
        return (0);
    }
    else if (argc == 2)
    {
        int number = ft_atoi(argv[1]);

        if (number < 0)
        {
            write(1, "0\n", 2);
            return (0);
        }
        while (number > 0)
        {
            if(ft_isprime(number) == 1)
                sum += number;
            number--;
        }
    ft_putnbr(sum);
    }
    write (1, "\n", 1);
 }