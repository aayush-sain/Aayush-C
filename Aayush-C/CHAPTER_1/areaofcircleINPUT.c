#include<stdio.h>
int main() {

  float r, pi, area;

  printf("enter radius: ");
  scanf("%f",&r);

  pi = 3.1415;
  area = pi * (r*r);

  printf("the area of circle will be :%f",area);
  return 0;
}