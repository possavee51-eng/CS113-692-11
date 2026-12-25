#include <stdio.h>
#include <stdlib.h>
//--------------------
//int x = 0b0111; // 07
int main() {
    char buf[10];
    fgets(buf, sizeof(buf), stdin);
    int n = atoi(buf);

    int b3 = (n >> 3) & 1;
    int b2 = (n >> 2) & 1;
    int b1 = (n >> 1) & 1;
    int b0 = n & 1;

    printf("Binary number of %d is %d%d%d%d.\n", n, b3, b2, b1, b0);
    return 0;
} 
