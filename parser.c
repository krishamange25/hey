
#include <stdio.h>

char s[100];
int i = 0;

void A()
{
    if (s[i] == 'a')
    {
        i++;
        A();
    }
}

void B()
{
    if (s[i] == 'b')
    {
        i++;
        B();
    }
}

void S()
{
    A();
    B();
}

int main()
{
    printf("FIRST(S) = {a,b,e}\n");
    printf("FIRST(A) = {a,e}\n");
    printf("FIRST(B) = {b,e}\n");

    printf("FOLLOW(S) = {$}\n");
    printf("FOLLOW(A) = {b,$}\n");
    printf("FOLLOW(B) = {$}\n");

    printf("Enter string: ");
    scanf("%99s", s);

    S();

    if (s[i] == '\0')
        printf("String Accepted");
    else
        printf("String Rejected");

    return 0;
}
