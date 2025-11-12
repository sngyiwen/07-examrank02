/*
Assignment name  : epur_str
Expected files   : epur_str.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string, and displays this string with exactly one
space between words, with no spaces or tabs either at the beginning or the end,
followed by a \n.

A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string.

If the number of arguments is not 1, or if there are no words to display, the
program displays \n.

Example:

$> ./epur_str "See? It's easy to print the same thing" | cat -e
See? It's easy to print the same thing$
$> ./epur_str " this        time it      will     be    more complex  . " | cat -e
this time it will be more complex .$
$> ./epur_str "No S*** Sherlock..." "nAw S*** ShErLaWQ..." | cat -e
$
$> ./epur_str "" | cat -e
$
$>

$> ./epur_str "vous voyez c'est facile d'afficher la meme chose" | cat -e
vous voyez c'est facile d'afficher la meme chose$
$> ./epur_str " seulement          la c'est      plus dur " | cat -e
seulement la c'est plus dur$
$> ./epur_str "comme c'est cocasse" "vous avez entendu, Mathilde ?" | cat -e
$
$> ./epur_str "" | cat -e
$
$>
*/
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int ft_strlen(char* str)
{
    int i = 0;
    while (str[i] != '\0')
        i++;
    return i;
}

int main (int argc, char** argv)
{
    int i;
    int len;
    
    if (argc == 2)
    {
        i = 0;
        if (argv[1][0] == '\0')
        {
            write(1, "\n", 1);
            return 0;
        }
        len = ft_strlen(argv[1]);
        while (argv[1][len] == '\0' || argv[1][len] == ' ' || argv[1][len] == '\t')
            len--; 
        while(argv[1][i] == ' ' || argv[1][i] == '\t')
                i++;
        while(argv[1][i] != '\0' && i <= len)
        {
            if (argv[1][i] != ' ' && argv[1][i] != '\t')
                write(1, &argv[1][i], 1);
            else if ((argv[1][i] == ' ' || argv[1][i] == '\t') && (argv[1][i+1] != ' ' && argv[1][i+1] != '\t')) 
                write(1," ", 1);

            i++;
        }
    }
    write(1, "\n", 1);
    return 0;
}