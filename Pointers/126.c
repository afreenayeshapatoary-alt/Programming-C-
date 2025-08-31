#include <stdio.h>
#include <stdlib.h>

// Node structure for a singly linked list
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->data = data;
    node->next = NULL;
    return node;
}

// Recursive function to create a deep copy of the list
struct Node* copyList(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    struct Node* newHead = newNode(head->data);
    newHead->next = copyList(head->next);
    return newHead;
}

// Function to print the linked list
void printList(struct Node* node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = newNode(1);
    head->next = newNode(2);
    head->next->next = newNode(3);

    printf("Original list: ");
    printList(head);

    struct Node* copiedHead = copyList(head);

    printf("Copied list:   ");
    printList(copiedHead);

    return 0;
}