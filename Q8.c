/*Write a simple lexical analyzer in C that reads a single 
line of input and splits it into tokens of three types:
- IDENTIFIER (starting with a letter or _, followed by 
letters/digits/_)
- NUMBER (sequence of digits)
- SYMBOL (any other single character)

For each token, print its type and lexeme.
*/

#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[1000];
    fgets(s, sizeof(s), stdin);

    int i = 0;
    while (s[i])
    {
        if (isspace(s[i]))
        {
            i++;
            continue;
        }

        if (isalpha(s[i]) || s[i] == '_')
        {
            int j = i;
            while (isalnum(s[j]) || s[j] == '_')
                j++;
            printf("IDENTIFIER : %.*s\n", j - i, &s[i]);
            i = j;
        }
        else if (isdigit(s[i]))
        {
            int j = i;
            while (isdigit(s[j]))
                j++;
            printf("NUMBER : %.*s\n", j - i, &s[i]);
            i = j;
        }
        else
        {
            printf("SYMBOL : %c\n", s[i]);
            i++;
        }
    }
}
