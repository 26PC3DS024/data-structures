#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL;
    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    newNode->data = 10;
    newNode->next = NULL;
    head = newNode;

    printf("Linked List: %d\n", head->data);

    free(head);

    return 0;
}
