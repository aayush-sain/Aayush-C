#include<stdio.h>
int main() {

  int rows,i,j;
  printf("enter rows: ");
  scanf("%d",&rows);

  for(i=rows;i>=1;i--){
    int a = 0;
    for(j=1;j<=i;j++){
      printf("%d ",a);
      a+=2;
    }
    printf("\n");
  }
  return 0;
}