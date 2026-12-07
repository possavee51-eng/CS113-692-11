#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
  float oldPoint = preGrade * preCredit;
  float totalPoint = requiredGrade * (preCredit + credit);
  float gpa = (totalPoint - oldPoint) / credit;

  printf("The GPA this semester should be %.2f", gpa);

  
  return 0;
}