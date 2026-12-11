#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------

    int totalCredit = preCredit + credit;
    double average = ((requiredGrade * totalCredit) - (preGrade * preCredit)) / credit;

    printf("The GPA this semester should be %.2f", average);


  
  return 0;
}