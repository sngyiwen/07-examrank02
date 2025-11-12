/*Assignment name  : hidenp
Expected files   : hidenp.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program named hidenp that takes two strings and displays 1
followed by a newline if the first string is hidden in the second one,
otherwise displays 0 followed by a newline.

Let s1 and s2 be strings. We say that s1 is hidden in s2 if it's possible to
find each character from s1 in s2, in the same order as they appear in s1.
Also, the empty string is hidden in any string.

If the number of parameters is not 2, the program displays a newline.

Examples :

$>./hidenp "fgex.;" "tyf34gdgf;'ektufjhgdgex.;.;rtjynur6" | cat -e
1$
$>./hidenp "abc" "2altrb53c.sse" | cat -e
1$
$>./hidenp "abc" "btarc" | cat -e
0$
$>./hidenp | cat -e
$
$>
*/

#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int ft_strlen(char* str)
{
    int i = 0;
    while (str[i] != '\0')
        i++;
    return i;
}

int main (int argc, char** argv)
{
    int i = 0;
    int j = 0;
    int check = 0;
    int len;
    if (argc == 3)
    {
        if (argv[1][i] == '\0')
        {
            write(1, "1\n", 2);
            return (0);
        }
        while (argv[1][i] != '\0' && argv[2][j] != '\0')
        {

            if(argv[1][i] == argv[2][j])
            {
                check++;
                i++;
                j++;
            }
            else
                j++;
        }
        len = ft_strlen(argv[1]);
        if (check == len)
            write(1, "1", 1);
        else if (check != len)
            write(1, "0", 1);
    }
    write(1, "\n", 1);
}