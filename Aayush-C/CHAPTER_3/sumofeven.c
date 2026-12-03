#include<stdio.h>
int main() {

  int n;
  printf("enter n: ");
  scanf("%d",&n);

  int a = 2;
  for(int i=1;i<=n;i+=2){
    a += i;
  }
  printf("total sum of even numbers are: %d",a);
  return 0;
}