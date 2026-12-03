#include<stdio.h>
int main() {

  int rows,col,i;
  printf("enter rows: ");
  scanf("%d",&rows);

  printf("enter columns: ");
  scanf("%d",&col);

  //the first for is for rows and second for is for columns
  for(i=1;i<=rows;i++){ //indicates no of rows
    for(int j=1;j<=col;j++){ //indicates no of coloumns
      printf("*");
    }
    printf("\n");
  }
  return 0;
}