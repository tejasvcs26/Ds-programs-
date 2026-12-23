#include<stdio.h>
#include<stdbool.h>
#define Max_size 5

int stack[Max_size];
int top = -1;

bool isEmpty() {
    return (top == -1);
}

bool isFull() {
    return (top == Max_size - 1);
}

void push(int value) {
    if (isFull()) {
        printf("Stack Overflow! %d\n", value);
    } else {
        top = top + 1;
        stack[top] = value;
        printf("%d pushed to stack\n", value);
    }
}
int pop() {
    if (isEmpty()) {
        printf("Stack UnderFlow!\n");
        return -1;
    } else {
        int popped_value = stack[top];
        top = top - 1;
        return popped_value;
    }
}
void display() {
    if (isEmpty()) {
        printf("Stack is Empty!\n");
    } else {
        printf("Stack elements (top to bottom):\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}
int main() {
    push(10);
    push(20);
    push(30);

    int choice, item;
    printf("\nStack Menu:\n");
    printf("1. Push\n2. Pop\n3. Display\n4. IsEmpty\n5. IsFull\n6. Exit\n");

    while(1) {
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                printf("Enter number to push: ");
                scanf("%d", &item);
                push(item);
                break;
            case 2:
                item = pop();
                if(item != -1) {
                    printf("Popped value: %d\n", item);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                if(isEmpty()) {
                    printf("The stack is empty\n");
                } else {
                    printf("The stack is not empty\n");
                }
                break;
            case 5:
                if(isFull()) {
                    printf("The stack is Full\n");
                } else {
                    printf("The stack has Space\n");
                }
                break;
            case 6:
                printf("Exiting Program\n");
                return 0;
            default:
                printf("Invalid choice! Try again\n");
        }
    }
    return 0;
}

