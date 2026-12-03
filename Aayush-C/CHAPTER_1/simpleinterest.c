#include<stdio.h>
int main() {
  float p,r,t,si;
  printf("enter the value of p :");
  scanf("%f",&p);

  printf("enter the value of R :");
  scanf("%f",&r);

  printf("enter the value of T :");
  scanf("%f",&t);

  si = (p*r*t)/100;
  printf("the value of simple interest is = %f",si);
  return 0;
}