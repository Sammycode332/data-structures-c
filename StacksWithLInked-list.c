#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
} *p, *tmp;

void insert(int); // PUSH
void display();   // DISPLAY
void deleteNode(); // POP
void isEmpty();   // CHECK EMPTY

int main() {
    int val, n; 
    p = NULL;
    printf("\n************************* MENU **************************");
    while (1) {
        printf("\n1.PUSH");
        printf("\n2.POP");
        printf("\n3.ISEMPTY");
        printf("\n4.DISPLAY");
        printf("\n5.EXIT");
        printf("\nEnter your choice: ");
        scanf("%d", &n);
        switch (n) {
            case 1:
                printf("\nEnter the value: ");
                scanf("%d", &val);
                insert(val);
                break;
            case 2:
                deleteNode();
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

void insert(int ele) {
    tmp = (struct node*)malloc(sizeof(struct node));
    tmp->data = ele;
    tmp->next = p;
    p = tmp;
}

void deleteNode() {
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
        printf("\nStack is Empty");
    } else {
        printf("\nStack is not Empty");
    }
}

void display() {
    if (p == NULL) {
        printf("\nStack is Empty");
        return;
    }
    tmp = p;
    printf("\nStack elements are:");
    while (tmp != NULL) {
        printf("\n %d", tmp->data);
        tmp = tmp->next;
    }
}

