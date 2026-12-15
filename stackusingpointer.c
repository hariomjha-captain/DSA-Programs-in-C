#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *top = NULL, *newNode;

    int i, value;

    for(i = 0; i < 3; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter value: ");
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }

    printf("Stack: ");

    while(top != NULL) {
        printf("%d ", top->data);
        top = top->next;
    }

    return 0;
}