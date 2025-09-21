#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node{
  int data;
  struct node*next;
}*p,*tmp,*tmp1;

void insert_end(int); //enqueue operation since insertion is done at rear
void delete_beg(); //dequeue operation since deletion is done at front
void display();
void isEmpty();
int main() {
  int val, n; 
  p = NULL;
  printf("\n************************* MENU **************************");
  while (1) {
      printf("\n1.ENQUEUE");
      printf("\n2.DEQUEUE");
      printf("\n3.ISEMPTY");
      printf("\n4.DISPLAY");
      printf("\n5.EXIT");
      printf("\nEnter your choice: ");
      scanf("%d", &n);
      switch (n) {
          case 1:
              printf("\nEnter the value: ");
              scanf("%d", &val);
              insert_end(val);
              break;
          case 2:
              delete_beg();
              break;
          case 3:
              isEmpty();
              break;
          case 4:
              display();
              break;
          case 5:
              exit(0);
              break;
          default:
              printf("\nWrong choice");
              break;
      }
  }
}

void insert_end(int ele) {
  tmp=p;
  tmp1 =(struct node*)malloc(sizeof(struct node));
  tmp1->data = ele;
  tmp1->next = NULL;
  if(p==NULL){
    p = tmp1;
  }
  else{
    while(tmp->next!=NULL){
      tmp->next=tmp;
    tmp->next= tmp1;
    }
  }
}

void delete_beg() {
  if (p == NULL) {
      printf("\nNo element to be deleted");
  } else {
      printf("\nElement deleted is %d", p->data);
      tmp = p;
      p = p->next;
      free(tmp);
  }
}

void isEmpty() {
  if (p == NULL) {
      printf("\nQueue is Empty");
  } else {
      printf("\n Queue is not Empty");
  }
}

void display() {
  tmp = p;
  while (tmp != NULL) {
      printf("\n %d", tmp->data);
      tmp = tmp->next;
  }
}