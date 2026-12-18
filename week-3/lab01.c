#include <stdio.h>
#include <stdlib.h>

int main(){
    char ton[10];
    int n;
    fgets(ton,10,stdin);
    n = atoi(ton);
    for (int i =0; n>=i; n--){
        printf("%d\n",n);
            
    }
    
}