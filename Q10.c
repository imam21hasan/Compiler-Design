/*Write a C program that reads C source code from standard input and 
outputs the same code but with all comments removed.  
Your program should remove:
- single-line comments starting with // until the end of the line, and  
- multi-line comments enclosed by */  /*and*/


#include <stdio.h>

int main()
{
    int c, d;

    while ((c = getchar()) != EOF)
    {

        if (c == '/')
        {
            d = getchar();
            if (d == '/')
            {
                while ((c = getchar()) != '\n' && c != EOF)
                    ;
            }
            else if (d == '*')
            {
                while (1)
                {
                    c = getchar();
                    if (c == EOF)
                        break;
                    if (c == '*')
                    {
                        d = getchar();
                        if (d == '/')
                            break;
                    }
                }
            }
            else
            {
                putchar(c);
                putchar(d);
            }
        }
        else
        {
            putchar(c);
        }
    }
}
