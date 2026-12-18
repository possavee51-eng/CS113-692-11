#include <stdio.h>
#include <stdlib.h>

int main() {
    char buf_m[32], buf_n[32];

    
    fgets(buf_m, sizeof(buf_m), stdin);
    fgets(buf_n, sizeof(buf_n), stdin);

    long long m = atoll(buf_m);
    long long n = atoll(buf_n);

    long long a = m, b = n;

    
    for (; b != 0; ) {
        long long temp = b;
        b = a % b;
        a = temp;
    }

    long long gcd = a;
    long long lcm = (m / gcd) * n;

    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);

    return 0;
}
