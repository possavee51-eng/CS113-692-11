#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"
int main(){
    char sizetxt[10], peptxt[10], cheesetxt[10], mushtxt[10];
    double extracost, diameter , price , cost, area, size,pep,cheese,mush;
    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(sizetxt,10,stdin);
    
    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(peptxt,10,stdin);
    
    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheesetxt,10,stdin);
    
    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mushtxt,10,stdin);
    

    size = atof(sizetxt);
    pep = atof(peptxt);
    cheese = atof(cheesetxt);
    mush = atof(mushtxt);

    if (size == 3){
        diameter = 20;
    }else if (size == 2){
        diameter = 16;
    }else if (size == 1){
        diameter = 10;
    }
    extracost = 0;
    if (pep == 1){
        extracost += 0.5;
    }
    if (cheese == 1){
        extracost += 0.25;
    }
    if (mush == 1){
        extracost +=0.30;
    }
    
    area = M_PI * (diameter*diameter)/4.00;
    cost = 5 + (2 * area) + (extracost * area);
    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n",price);
    printf("Thank you.");
    return 0;
}

