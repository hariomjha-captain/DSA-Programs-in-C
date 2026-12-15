#include <stdio.h>
#define SIZE 5

int queue[SIZE], front = -1, rear = -1;

int main() {
    int i;

    for(i = 0; i < 3; i++) {
        if(rear == SIZE - 1)
            printf("Queue is Full\n");
        else {
            if(front == -1)
                front = 0;

            rear++;
            queue[rear] = (i + 1) * 10;
        }
    }

    printf("Queue: ");
    for(i = front; i <= rear; i++)
        printf("%d ", queue[i]);

    return 0;
}