#include <stdio.h>
#include <stdlib.h>

int main()
{
    char buf[16];
    int x, y, r, c;

    fgets(buf, 16, stdin);
    x = atoi(buf);
    fgets(buf, 16, stdin);
    y = atoi(buf);

    for (r = 0; r < y; r++) {
        /* เว้นวรรคนำหน้า เพิ่มทีละ 1 ทุกแถว ทำให้เอียง */
        for (c = 0; c < r; c++)
            printf(" ");

        if (r == 0 || r == y - 1) {
            /* แถวบนสุดและล่างสุด: ดาวเต็ม x ตัว */
            for (c = 0; c < x; c++)
                printf("*");
        } else {
            /* แถวกลาง: ดาวซ้าย, ช่องว่าง x-2 ตัว, ดาวขวา */
            printf("*");
            for (c = 0; c < x - 2; c++)
                printf(" ");
            printf("*");
        }
        printf("\n");
    }
    return 0;
}