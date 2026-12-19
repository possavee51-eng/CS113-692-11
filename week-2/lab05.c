#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char a_str[100], b_str[100], c_str[100];

    fgets(a_str, 100, stdin);
    fgets(b_str, 100, stdin);
    fgets(c_str, 100, stdin);

    int a = atoi(a_str);
    int b = atoi(b_str);
    int c = atoi(c_str);

    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        printf("invalid");
    }
    else if (a == b && b == c) {
        printf("equilateral");
    }
    else if (a == b || b == c || a == c) {
        printf("isosceles");
    }
    else {
        printf("scalene");
    }

    return 0;
}




