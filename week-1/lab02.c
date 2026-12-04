#include <stdio.h>
#include <stdlib.h>

// กำหนดค่าคงที่ PI มีค่า 22.0/7
#define PI 22.0/7

int main()
{
  float radius = 1.5;
  //-------------------
    double h = (double)4/3;
    float v = h * PI * radius * radius * radius;
    printf("The volume of this sphere is %.02f", v);



  
  return 0;
}