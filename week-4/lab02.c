#include <stdio.h>
#include <stdlib.h>
int is_prime(int x){
    int num = 0;
    for (int i=1;i<=x;i++){
        if (x % i == 0){
            num +=1;
        }
    }
        if (num == 2){
            return 1;
        }else{
            return 0;
        }
        
}

int main() {
  char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (i = 0;i<=n;i++) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }

  return 0;
}





