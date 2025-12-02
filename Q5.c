/*Design and implement in C a DFA simulator that accepts 
all binary strings (over 0 and 1) that end with the substring 01.  
The program should read one input string and print “Accepted” 
if it ends with 01, otherwise “Rejected”.
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    scanf("%s", s);

    int len = strlen(s);
    if (len >= 2 && s[len - 2] == '0' && s[len - 1] == '1')
        printf("Accepted\n");
    else
        printf("Rejected\n");
}
