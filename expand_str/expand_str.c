/*Assignment name  : expand_str
Expected files   : expand_str.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string and displays it with exactly three spaces
between each word, with no spaces or tabs either at the beginning or the end,
followed by a newline.

A word is a section of string delimited either by spaces/tabs, or by the
start/end of the string.

If the number of parameters is not 1, or if there are no words, simply display
a newline.

Examples:

$> ./expand_str "See? It's easy to print the same thing" | cat -e
See?   It's   easy   to   print   the   same   thing$
$> ./expand_str " this        time it      will     be    more complex  " | cat -e
this   time   it   will   be   more   complex$
$> ./expand_str "No S*** Sherlock..." "nAw S*** ShErLaWQ..." | cat -e
$
$> ./expand_str "" | cat -e
$
$>

$> ./expand_str "vous   voyez   c'est   facile   d'afficher   la   meme   chose" | cat -e
vous   voyez   c'est   facile   d'afficher   la   meme   chose$
$> ./expand_str " seulement          la c'est      plus dur " | cat -e
seulement   la   c'est   plus   dur$
$> ./expand_str "comme c'est cocasse" "vous avez entendu, Mathilde ?" | cat -e
$
$> ./expand_str "" | cat -e
$
$>
*/
#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main (int argc, char** argv)
{
    if (argc == 2)
    {
        if(argv[1][0] == '\0')
        {
            write(1, "\n", 1);
            return 0;
        }
        int i = 0;
        while(argv[1][i] == ' ' || argv[1][i] == '\t')
            i++;
        int end = strlen(argv[1]);
        while(argv[1][end] == ' ' || argv[1][end] == '\t' || argv[1][end] == '\0')
            end--;
        int flag = 0;
        while (i <= end)
        {
            if(argv[1][i] != ' ' && argv[1][i] != '\t')
            {
                if(flag == 1)
                {
                    write(1, "   ", 3);
                    flag = 0;
                }
                write(1, &argv[1][i], 1);
                i++;
            }
            else if (argv[1][i] == ' ' || argv[1][i] == '\t')
            {
                i++;
                flag = 1;
            }    
        }
    }
    write(1, "\n", 1);
}