#include<stdio.h>
int main() {

  int n;
  printf("enter number: ");
  scanf("%d",&n);

  if(n>=100 && n<=999){
    printf("it is a three digit number.");
  }
  return 0;
}