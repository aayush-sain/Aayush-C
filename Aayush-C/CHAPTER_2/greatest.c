#include<stdio.h>
int main() {

  int a,b,c;
  printf("enter age of ram: ");
  scanf("%d",&a);
  printf("enter age of shyam: ");
  scanf("%d",&b);
  printf("enter age of sita: ");
  scanf("%d",&c);

  // if((a>b) && (a>c))
  //   printf("%d is the greatest",a);
  // else if((b>a) && (b>c))
  //   printf("%d is the greatest",b);
  // else
  //   printf("%d is the greatest number",c);

  // if((a+b>c) && (b+c>a) && (c+a>b))
  //   printf("this is a triangle");
  // else
  //   printf("this is not a triangle");

  if((a<b) && (a<c))
    printf("ram is the youngest");
  else if((b<a) && (b<c))
    printf("shyam is the youngest");
  else
    printf("sita is the youngest");
  return 0;
}