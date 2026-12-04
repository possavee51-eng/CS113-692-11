#include <stdio.h>
int main() {
  int computer_time = 1678;
  //-------------------
    printf("It is %d days %d hours and %d minutes.", (computer_time/60)/24 ,(computer_time/60), computer_time%60);
  


  return 0;
}