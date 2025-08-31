#include <stdio.h>

int stack[100], top = -1;

void push(int x) {
    if (top == 99) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = x;
    }
}

int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    } else {
        return stack[top--];
    }
}

// Recursive function to insert an element at the bottom of the stack
void insertAtBottom(int x) {
    if (top == -1) {
        push(x);
    } else {
        int temp = pop();
        insertAtBottom(x);
        push(temp);
    }
}

// Recursive function to reverse the stack
void reverseStack() {
    if (top >= 0) {
        int temp = pop();
        reverseStack();
        insertAtBottom(temp);
    }
}

int main() {
    // Pushing elements onto the stack
    push(1);
    push(2);
    push(3);
    push(4);

    printf("Original Stack: 4 3 2 1\n");
    reverseStack();

    printf("Reversed Stack: ");
    while (top != -1) {
        printf("%d ", pop());
    }
    printf("\n");

    return 0;
}