#include <stdio.h>
#include <stdlib.h>

int main() {
    char buf_a[16], buf_b[16];

    
    fgets(buf_a, sizeof(buf_a), stdin);
    fgets(buf_b, sizeof(buf_b), stdin);

    int a = atoi(buf_a);
    int b = atoi(buf_b);

    int x = a, y = b;
    for (; y != 0; ) {
        int temp = y;
        y = x % y;
        x = temp;
    }
    int gcd = x;


    int p = a / gcd;
    int q = b / gcd;

  
    if (q == 1) {
        printf("= %d\n", p);
    } else {
        printf("= %d/%d\n", p, q);
    }

    return 0;
} 
