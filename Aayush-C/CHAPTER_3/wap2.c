#include<stdio.h>
int main() {
  // int n;
  // printf("enter a number:");
  // scanf("%d",&n);

  // int count = 0;
  // while(n>0){
  //   n = n/10;
  //   count++;
  // }
  // printf("the number of digts are: %d",&count);


  int n,rem;
  printf("enter a number: ");
  scanf("%d",&n);

  int sum = 0;
  while(n>0){
    rem = n%10;
    sum = n+rem;
    n = n/10;
  }
  printf("the sum of the digits is: %d",&sum);
  return 0;
}