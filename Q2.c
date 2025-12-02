/*Consider the expression grammar:
- E → T E'
- E' → + T E' | - T E' | ε
- T → F T'
- T' → * F T' | / F T' | ε
- F → ( E ) | id

Write a C program using recursive descent to check 
whether a given expression (with identifiers and integers) 
is syntactically valid.
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>

char s[1000];
int i = 0;

int id()
{
    if (!isalpha(s[i]) && s[i] != '_')
        return 0;
    i++;
    while (isalnum(s[i]) || s[i] == '_')
        i++;
    return 1;
}

int number()
{
    if (!isdigit(s[i]))
        return 0;
    while (isdigit(s[i]))
        i++;
    return 1;
}

int E(), Ep(), T(), Tp(), F();

int F()
{
    if (s[i] == '(')
    {
        i++;
        if (!E())
            return 0;
        if (s[i] != ')')
            return 0;
        i++;
        return 1;
    }
    if (id() || number())
        return 1;
    return 0;
}

int Tp()
{
    if (s[i] == '*' || s[i] == '/')
    {
        i++;
        if (!F())
            return 0;
        return Tp();
    }
    return 1;
}

int T()
{
    return F() && Tp();
}

int Ep()
{
    if (s[i] == '+' || s[i] == '-')
    {
        i++;
        if (!T())
            return 0;
        return Ep();
    }
    return 1;
}

int E()
{
    return T() && Ep();
}

int main()
{
    fgets(s, sizeof(s), stdin);
    if (E() && s[i] == '\n')
        printf("Valid\n");
    else
        printf("Invalid\n");
}
