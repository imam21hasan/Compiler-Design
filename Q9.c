/*Write a C program that repeatedly reads words until EOF 
and classifies each word as:
- a C keyword (from a small fixed list, e.g., int, if, 
  else, for, while, return, char, float, double, void),
- a valid identifier,
- or an invalid token.

Print the classification for each word.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

char *keywords[] = {
    "int", "if", "else", "for", "while", "return",
    "char", "float", "double", "void"};

int isKeyword(char *w)
{
    for (int i = 0; i < 10; i++)
        if (strcmp(w, keywords[i]) == 0)
            return 1;
    return 0;
}

int isIdentifier(char *w)
{
    if (!isalpha(w[0]) && w[0] != '_')
        return 0;
    for (int i = 1; w[i]; i++)
        if (!isalnum(w[i]) && w[i] != '_')
            return 0;
    return 1;
}

int main()
{
    char w[1000];
    while (scanf("%s", w) != EOF)
    {
        if (isKeyword(w))
            printf("%s : KEYWORD\n", w);
        else if (isIdentifier(w))
            printf("%s : IDENTIFIER\n", w);
        else
            printf("%s : INVALID\n", w);
    }
}
