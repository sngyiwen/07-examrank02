/*
Assignment name  : inter
Expected files   : inter.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes two strings and displays, without doubles, the
characters that appear in both strings, in the order they appear in the first
one.

The display will be followed by a \n.

If the number of arguments is not 2, the program displays \n.

Examples:

$>./inter "padinton" "paqefwtdjetyiytjneytjoeyjnejeyj" | cat -e
padinto$
$>./inter ddf6vewg64f gtwthgdwthdwfteewhrtag6h4ffdhsd | cat -e
df6ewg4$
$>./inter "rien" "cette phrase ne cache rien" | cat -e
rien$
$>./inter | cat -e
$
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int ft_strlen(char* str)
{
    int i = 0;
    while (str[i] != '\0')
        i++;
    return i;
}

int check(char* str, int index)
{
    int i = 0;
    if(index == 0)
            return 0;
    else
    {
        while (i < index)
        {
            if (str[index] == str[i])
                return (1);
            i++;
        }
    }
    return (0);
}
int check2(char* str, char c, int index)
{
    index = 0;
    while (str[index]!= '\0')
    {
        if(c == str[index])
           return (0);
        index++;
    }
    return(1);
}

int main (int argc, char** argv)
{
    if (argc == 3)
    {
        int i = 0;
        int j = 0;
        int len2 = ft_strlen(argv[1]);
        len2--;
        while(len2>=0)
        {
            if ((check(argv[1], j) == 0) && (check2(argv[2], argv[1][j], j) == 0))
                write(1, &argv[1][j], 1);
            j++;
            len2--;
        }
    }
    write (1, "\n", 1);
}