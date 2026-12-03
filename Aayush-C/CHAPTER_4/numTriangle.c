#include<stdio.h>
int main() {

  int rows,i,n;
  printf("enter rows: ");
  scanf("%d",&rows);

  // in this trinagle we dont need input of columns

  for(i=1;i<=rows;i++){
    for(int j=1;j<=i;j++){
       printf("%d",j);
    }
    printf("\n");
  }
  return 0;
}