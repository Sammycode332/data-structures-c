#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct stackk {
    int top;
    unsigned size;
    int *array;
};

struct stackk* create(unsigned size) {
    struct stackk* stackk = (struct stackk*)malloc(sizeof(struct stackk));
    stackk->size = size;
    stackk->top = -1;
    stackk->array = (int*)malloc(stackk->size * sizeof(int));
    return stackk;
}

int isFull(struct stackk *stackk) {
    return stackk->top == (int)stackk->size - 1;
}

int isEmpty(struct stackk *stackk) {
    return stackk->top == -1;
}

void push(struct stackk* stackk, int item) {
    if (isFull(stackk)) {
        printf("\nStack Overflow!\n");
        return;
    }
    stackk->array[++stackk->top] = item;
}

int pop(struct stackk* stackk) {
    if (isEmpty(stackk)) {
        printf("\nStack Underflow!\n");
        return -1;
    }
    return stackk->array[stackk->top--];
}

int peek(struct stackk* stackk) {
    if (isEmpty(stackk)) {
        printf("\nStack is empty!\n");
        return INT_MIN;
    }
    return stackk->array[stackk->top];
}

void display(struct stackk* stackk) {
    if (isEmpty(stackk)) {
        printf("\nStack is empty!\n");
        return;
    }
    printf("\nStack elements (top → bottom): ");
    for (int i = stackk->top; i >= 0; i--) {
        printf("%d ", stackk->array[i]);
    }
    printf("\n");
}

int main() {
    int val, n;
    struct stackk* stackk = create(516);

    while (1) {
        printf("\n****************************** MENU ***********************************");
        printf("\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. PEEK");
        printf("\n4. IS EMPTY");
        printf("\n5. DISPLAY");
        printf("\n6. EXIT");
        printf("\nEnter your choice: ");
        scanf("%d", &n);

        switch (n) {
            case 1:
                printf("\nEnter the value: ");
                scanf("%d", &val);
                push(stackk, val);
                break;
            case 2:
                printf("\nPopped element: %d", pop(stackk));
                break;
            case 3:
                printf("\nTop element: %d", peek(stackk));
                break;
            case 4:
                printf("\nIs empty: %d", isEmpty(stackk));
                break;
            case 5:
                display(stackk);
                break;
            case 6:
                exit(0);
                break;
            default:
                printf("\nWrong choice!");
                break;
        }
    }
}
