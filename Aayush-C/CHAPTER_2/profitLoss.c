#include<stdio.h>
int main() {

  int costp,sellp;
  printf("enter cost price: ");
  scanf("%d",&costp);
  printf("enter selling price: ");
  scanf("%d",&sellp);

  if (costp<sellp)
  {
    printf("profit generated.");
  }
  else if(costp==sellp)
  {
    printf("no profit no loss");
  }
  else{
    printf("loss generated.");
  }
  
  return 0;
}