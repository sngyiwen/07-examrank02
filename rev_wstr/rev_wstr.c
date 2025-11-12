/*Assignment name  : rev_wstr
Expected files   : rev_wstr.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string as a parameter, and prints its words in 
reverse order.

A "word" is a part of the string bounded by spaces and/or tabs, or the 
begin/end of the string.

If the number of parameters is different from 1, the program will display 
'\n'.

In the parameters that are going to be tested, there won't be any "additional" 
spaces (meaning that there won't be additionnal spaces at the beginning or at 
the end of the string, and words will always be separated by exactly one space).

Examples:

$> ./rev_wstr "You hate people! But I love gatherings. Isn't it ironic?" | cat -e
ironic? it Isn't gatherings. love I But people! hate You$
$>./rev_wstr "abcdefghijklm"
abcdefghijklm
$> ./rev_wstr "Wingardium Leviosa" | cat -e
Leviosa Wingardium$
$> ./rev_wstr | cat -e
$,
$>
*/

#include <string.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
int super(char* str, int i)
{
    if (str[i] == ' '|| str[i] == '\t')
        i++;
    if (i == 0)
    {
        while(str[i] != ' ' && str[i] != '\t' && str[i] != '\0')
        {
            write(1, &str[i], 1);
            i++;
        }    
        return 0;
    }    
    while(str[i] != '\0' && str[i] != ' ' && str[i] != '\t')
    {
        write(1, &str[i], 1);
        i++;
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\0')
        {
            write(1, " ", 1);
        }
    }
    return 0;    
}

int main (int argc, char** argv)
{
    int i = 0;
    if (argc == 2)
    {
        if (argv[1][0] == '\0')
        {
            write(1, "\n", 1);
            return 0;
        }
        else
        {
            while (argv[1][i] != '\0')
                i++;
            while (argv[1][i] != ' ' && argv[1][i] != '\t' && i != 0)
            {
                i--;
                if (argv[1][i] == ' ' || argv[1][i] == '\t' || i == 0)
                {
                    super(argv[1], i);
                    if(i == 0)
                        break;
                    i--;

                }                    
            }
        }
    }
    write(1, "\n", 1);    
}