#include <stdio.h>

int main() {
    int data[5], next[5], i;

    for(i = 0; i < 5; i++) {
        printf("Enter value: ");
        scanf("%d", &data[i]);
        next[i] = i + 1;
    }

    next[4] = -1;

    printf("\nLinked List: ");

    i = 0;
    while(i != -1) {
        printf("%d -> ", data[i]);
        i = next[i];
    }

    printf("NULL");

    return 0;
}