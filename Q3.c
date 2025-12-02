/*Using the grammar S → ( S ) S | ε, write a 
recursive-descent C program that reads a string
of parentheses (only ( and )) and prints whether
it is a valid balanced string according to this grammar.*/

#include <stdio.h>

char s[1000];
int i = 0;

int S()
{
    if (s[i] == '(')
    {
        i++;
        if (!S())
            return 0;
        if (s[i] != ')')
            return 0;
        i++;
        return S();
    }
    return 1; // epsilon
}

int main()
{
    scanf("%s", s);
    if (S() && s[i] == '\0')
        printf("Valid\n");
    else
        printf("Invalid\n");
}
