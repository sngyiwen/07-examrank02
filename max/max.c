#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
Assignment name  : max
Expected files   : max.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following function:

int		max(int* tab, unsigned int len);

The first parameter is an array of int, the second is the number of elements in
the array.

The function returns the largest number found in the array.

If the array is empty, the function returns 0.
*/

int		max(int* tab, unsigned int len)
{
    
    if(tab[0] == '\0' || len == '\0' || len < 0)
        return 0;
    int biggest;
    biggest = tab[0];
    int i = 1;
    len --;
    while (i <= len)
    {
        if(tab[i] > biggest)
            biggest = tab[i];
        i++;
    }
    return (biggest);
}
/*
int main()
{
    int num[5] = {6, 2, 3, 4, 123};
    int i = 0;
    int biggest = max(num, 5);
    printf("%d", biggest);
}
*/