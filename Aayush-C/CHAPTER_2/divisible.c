#include<stdio.h>
int main() {

  int n;
  printf("enter a number: ");
  scanf("%d",&n);

  // if((n%5==0) && (n%3==0)){
  //   printf("it is divisible by 3 and 5 both.");
  // }
  // else{
  //   printf("it is not divisible by 3 and 5 both.");
  // }

  // if((n%5==0) || (n%3==0)){
  //   printf("it is divisible by 3 or 5");
  // }
  // else{
  //   printf("it is noeither divisible by 5 nor 3");
  // }


  if((n%5==0 || n%3==0)){
    if(n%15!=0)
      printf("it is divisible by 3 or 5 but not with 15");
    else
      printf("it is divisible by 3 or 5 and with 15 too");
  }
  else{
    printf("it is not divisible by 3 and 5");
  }
  return 0;
}