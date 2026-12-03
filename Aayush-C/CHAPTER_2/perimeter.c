#include<stdio.h>
int main() {

  float length,breadth,area,perimeter;
  printf("enter length: ");
  scanf("%f",&length);
  printf("enter breadth: ");
  scanf("%f",&breadth);

  area = length*breadth;
  perimeter = 2*(length+breadth);

  if(area>perimeter){
    printf("area is greater");
  }
  else{
    printf("perimeter is greater");
  }
}