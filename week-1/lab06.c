#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    printf("1: %d\n", amount % 5);
    printf("5: %d\n", ((amount % 50) % 20) / 5);
    printf("20: %d\n", (amount % 50)/20);
    printf("50: %d\n", amount / 50);




  return 0;
}