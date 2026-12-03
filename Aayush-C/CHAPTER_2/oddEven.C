#include<stdio.h>
int main() {

  int num;
  printf("enter a postive number: ");
  scanf("%d",&num);

  // if (num%2==0)
  // {
  //   printf("it is even number..");
  // }
  // else
  // {
  //   printf("it is odd");
  // }

  if (num%5==0)
    printf("this number is divisible by 5");
  else
    printf("this number is not divisible by 5");
  return 0;
}