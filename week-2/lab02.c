#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
//รับจนstamp ราคา ส่วนลดที่ได้ ราคาหลังสล จนสแตมเหลือ
int main(){
    char stampstr[10] , rakastr[10];
    int stamp , stamp_used, stamp_left, discount;
    float raka, total;

    fgets(stampstr,10,stdin);
    fgets(rakastr,10,stdin);

    stamp = atoi(stampstr);
    raka = atof(rakastr);

    if (stamp >= 9){
        discount = 40;
        stamp_used = 9;
    }else if (stamp>=6){
        discount = 30;
        stamp_used = 6;
    }else if (stamp>=3){
        discount = 20;
        stamp_used = 3;
    }else if (stamp == 2){
        discount = 15;
        stamp_used = 2;
    }else if (stamp == 1){
        discount = 10;
        stamp_used = 1;
    }else{
        discount = 0;
        stamp_used = 0;
    }
    total = raka - (raka * (float)(discount / 100.00));
    stamp_left = stamp - stamp_used;

    printf("You get %d percents discount.\n",discount);
    printf("Total amount due is %.02f Baht.\n",total);
    printf("And you have %d stickers left.\n",stamp_left);

}

