#include<stdio.h>
int sum(int a,int b) {
  return a+b;
}
int main() {
  int x,y;
  printf("enter first number: ");
  scanf("%d",&x);
  printf("enter second number: ");
  scanf("%d",&y);

  int n = sum(x,y);
  printf("the sum of the two numbers are: %d",n);
  return 0;
}