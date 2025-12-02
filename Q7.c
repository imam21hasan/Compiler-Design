/*An NFA has two states: q0 (start) and q1 (accept).  
Transitions:
- From q0 on input a → q1
- From q1 on input b or c → q1

This NFA accepts strings of the form a(b|c)*.  
Write a C program that simulates this NFA (by 
tracking the set of current states) and prints whether 
a given input string is accepted.
*/

#include <stdio.h>

int main()
{
    char s[1000];
    scanf("%s", s);

    int q0 = 1, q1 = 0; // current states

    for (int i = 0; s[i]; i++)
    {
        int nq0 = 0, nq1 = 0;

        if (q0 && s[i] == 'a')
            nq1 = 1;
        if (q1 && (s[i] == 'b' || s[i] == 'c'))
            nq1 = 1;

        q0 = nq0;
        q1 = nq1;
    }

    if (q1)
        printf("Accepted\n");
    else
        printf("Rejected\n");
}
