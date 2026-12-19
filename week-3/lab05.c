#include <stdio.h>
#include <stdlib.h>

int main()
{
    char input_n[8];
    int n, i;

    fgets(input_n, 8, stdin);
    n = atoi(input_n);

    if (n <= 0 || n > 26) {
        printf("-\n");
        return 0;
    }

    for (i = n; i >= 1; i--) {
        if (i != n) printf("-");
        printf("%c", 'a' + i - 1);
    }

    for (i = 2; i <= n; i++) {
        printf("-%c", 'a' + i - 1);
    }

    printf("\n");
    return 0;
}
