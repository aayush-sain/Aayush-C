#include<stdio.h>
int main() 
{
  int a,b; //a should be greater then b
  printf("enter value of dividend: ");
  scanf("%d",&a);
  printf("enter value of quotient: ");
  scanf("%d",&b);

  //divisor * quotient + remainder = dividend
  // int q = a/b;
  // int r = a - (b*q);
  // printf("the remainder when %d is divided by %d is = %d",a,b,r);

  int r = a%b;
  printf("the remainder when %d is divided by %d is = %d",a,b,r);
  return 0;
}