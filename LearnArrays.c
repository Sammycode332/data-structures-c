#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
int main(){
  do{
    printf("Enter 10 numbers you want to be printed\n");
    int arr [10];
    for(int i=0;i<10;i++){
      scanf("%d",&arr[i]);
    };
    for(int i=0;i<10;i++){
      printf("%d ",arr[i]);
    };  
    return 0;
    printf("\n do u want to cont...");
  } while ('y'==getch());
} 