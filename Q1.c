/*Using the grammar L → id | id , L, where id is an identifier
 starting with a letter or _ followed by letters, digits, or _ .
write a C program using recursive descent to check whether a given 
comma-separated list (e.g., a, a,b,c, x1, y2) is valid.*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>

char s[1000];
int i = 0;

int id()
{
    if (!(isalpha(s[i]) || s[i] == '_'))
        return 0;
    i++;
    while (isalnum(s[i]) || s[i] == '_')
        i++;
    return 1;
}

int L()
{
    if (!id())
        return 0;
    if (s[i] == ',')
    {
        i++;
        return L();
    }
    return 1;
}

int main()
{
    printf("Enter comma-separated list: ");
    fgets(s, sizeof(s), stdin);
    
    if (L() && s[i] == '\n')
        printf("Valid\n");
    else
        printf("Invalid\n");

    return 0;
}