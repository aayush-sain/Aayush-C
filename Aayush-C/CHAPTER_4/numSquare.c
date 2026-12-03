#include<stdio.h>
int main() {

  int rows,col,i;
  printf("enter rows: ");
  scanf("%d",&rows);

  printf("enter columns: ");
  scanf("%d",&col);

  for(i=1;i<=rows;i++){
    for(int j=1;j<=col;j++){
      printf("%d",j);
    }
    printf("\n");
  }
  return 0;
}