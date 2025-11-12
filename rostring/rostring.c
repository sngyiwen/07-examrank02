#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/*
Assignment name  : rostring
Expected files   : rostring.c
Allowed functions: write, malloc, free
--------------------------------------------------------------------------------

Write a program that takes a string and displays this string after rotating it
one word to the left.

Thus, the first word becomes the last, and others stay in the same order.

A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string.

Words will be separated by only one space in the output.

If there's less than one argument, the program displays \n.

Example:

$>./rostring "abc   " | cat -e
abc$
$>
$>./rostring "Que la      lumiere soit et la lumiere fut"
la lumiere soit et la lumiere fut Que
$>
$>./rostring "     AkjhZ zLKIJz , 23y"
zLKIJz , 23y AkjhZ
$>
$>./rostring "first" "2" "11000000"
first
$>
$>./rostring | cat -e
$
$>
*/


void writefirst(char* str, int first, int last)
{
    while (first <= last)
    {
        write(1, &str[first], 1);
        first++;
    }
}

int superwrite(char* str, int index)
{
//    index++;
    int flag = 0;
    while (str[index] != '\0')
    {
        if (str[index] == ' ' || str[index] == '\t')
        {
            index++;
            flag = 1;        
        }   
        else if (str[index] != ' ' && str[index] != '\t')
        {
            if (flag == 1)
            {
                write(1, " ", 1);
                flag = 0;    
            }
            write(1, &str[index], 1);
            index++;
        }
    }
    return 0;
}

int main (int argc, char** argv)
{
    if (argc >= 2)
    {
        int i = 0;
        if (argv[1][i] == '\0')
        {
            write(1, "\n", 1);
            return 0;
        }    
        int first_word_first_char;
        int first_word_last_char;

        while (argv[1][i] == ' ' || argv[1][i] == '\t')
            i++;
        first_word_first_char = i;
        while (argv[1][i] != ' ' && argv[1][i] != '\t' && argv[1][i] != '\0')
            i++;
        first_word_last_char = i - 1;
        while (argv[1][i] == ' ' || argv[1][i] == '\t')
            i++;
        if(argv[1][i] == '\0')
        {

            superwrite(argv[1], first_word_first_char);
        }
        else
        {
            superwrite(argv[1], i);
            write(1, " ", 1);
            writefirst(argv[1], first_word_first_char, first_word_last_char);
        }
    }
    write(1, "\n", 1);
}