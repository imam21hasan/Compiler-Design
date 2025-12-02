/*Write a C program to simulate a DFA that accepts all 
binary strings that contain an even number of 1s.  
Use a small transition table (2 states × 2 symbols) and 
print “Accepted” or “Rejected” for the input string.
*/

#include <stdio.h>

int main()
{
    char s[1000];
    scanf("%s", s);

    int state = 0; // 0=even, 1=odd
    for (int i = 0; s[i]; i++)
    {
        if (s[i] == '1')
            state = 1 - state;
        else if (s[i] != '0')
        {
            printf("Invalid symbol\n");
            return 0;
        }
    }

    if (state == 0)
        printf("Accepted\n");
    else
        printf("Rejected\n");
}
