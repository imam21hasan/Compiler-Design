/*The grammar S → a S b | a b generates strings 
of the form a^n b^n.Write a recursive-descent C 
program that reads a string over {a, b} and checks 
whether it belongs to this language.
*/

#include <stdio.h>

char s[1000];
int i = 0;

int S()
{
    if (s[i] == 'a')
    {
        i++;
        if (s[i] == 'b')
        { // ab
            i++;
            return 1;
        }
        if (S() && s[i] == 'b')
        { // a S b
            i++;
            return 1;
        }
    }
    return 0;
}

int main()
{
    scanf("%s", s);
    if (S() && s[i] == '\0')
        printf("Valid\n");
    else
        printf("Invalid\n");
}
