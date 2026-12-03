#include<stdio.h>
int main() {

  // int i=0;

  // while(i<=100) {
  //   printf("%d\n",i);
  //   i+=2;
  // }

  for(int i=0;i<=100;i++){
    if(i%2!=0){
      printf("%d\n",i);
    }
    else{
      continue;
    }
  }
}