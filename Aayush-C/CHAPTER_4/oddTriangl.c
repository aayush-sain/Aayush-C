#include <stdio.h>
int main()
{
  int rows, i, j, col;
  printf("enter rows: ");
  scanf("%d", &rows);
  
  for(i=1;i<=rows;i++){
    int a = 1;
    for(j=1;j<=i;j++){
      printf("%d ",a);
      a+=2;
    }
    printf("\n");
  }
  return 0;
}