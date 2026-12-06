#include <stdio.h>
#include <string.h>

int main()
{
    char a[20][10], b[20][20];
    int n, i, j;

    printf("Enter number of expressions: ");
    scanf("%d", &n);

    printf("Enter expressions:\n");
    for(i=0; i<n; i++)
        scanf(" %9[^=]=%19s", a[i], b[i]);

    printf("Optimized Code:\n");

    for(i=0; i<n; i++)
    {
        for(j=0; j<i; j++)
            if(strcmp(b[i], b[j]) == 0)
                break;

        if(j<i)
            printf("%s=%s\n", a[i], a[j]);
        else
            printf("%s=%s\n", a[i], b[i]);
    }
    return 0;
}