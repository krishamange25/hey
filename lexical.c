#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char s[100], t[100];
    int i = 0, j;

    printf("Enter source code: ");
    fgets(s, 100, stdin);

    while (s[i])
    {
        if (isspace(s[i]))
            i++;
        else if (isalpha(s[i]))
        {
            j = 0;
            while (isalnum(s[i]))
                t[j++] = s[i++];
            t[j] = '\0';

            if (!strcmp(t,"int") || !strcmp(t,"float") ||
                !strcmp(t,"char") || !strcmp(t,"if"))
                printf("%s : Keyword\n", t);
            else
                printf("%s : Identifier\n", t);
        }
        else if (isdigit(s[i]))
        {
            printf("Constant: ");
            while (isdigit(s[i]) || s[i] == '.')
                printf("%c", s[i++]);
            printf("\n");
        }
        else if (strchr("+-*/=<>", s[i]))
            printf("%c : Operator\n", s[i++]);
        else
            printf("%c : Separator\n", s[i++]);
    }
    return 0;
}