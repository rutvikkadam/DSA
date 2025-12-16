/*Implement circular queue operations. To check empty and full use count of elements present in queue. */

#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

typedef struct queue
{
    int arr[SIZE];
    int rear;
    int front;
    int count; // NEW — count of elements
} queue;

void init_queue(queue *pq);
void enqueue(int data, queue *pq);
void dequeue(queue *pq);
int queue_empty(queue *pq);
int queue_full(queue *pq);
int peek(queue *pq);

int main()
{
    queue Q;
    init_queue(&Q);

    int choice;
    do
    {
        printf("\n0.Exit\n1.Enqueue\n2.Dequeue\n3.Peek\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 0:
            exit(0);

        case 1:
            if (queue_full(&Q))
                printf("Queue is Full!\n");
            else
            {
                int data;
                printf("Enter data: ");
                scanf("%d", &data);
                enqueue(data, &Q);
                printf("Inserted: %d\n", data);
            }
            break;

        case 2:
            if (queue_empty(&Q))
                printf("Queue is Empty!\n");
            else
            {
                int val = peek(&Q);
                dequeue(&Q);
                printf("Deleted: %d\n", val);
            }
            break;

        case 3:
            if (queue_empty(&Q))
                printf("Queue is Empty!\n");
            else
                printf("Front element: %d\n", peek(&Q));
            break;

        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}

void init_queue(queue *pq)
{
    pq->front = 0;
    pq->rear = -1;
    pq->count = 0; // NEW
}

void enqueue(int data, queue *pq)
{
    pq->rear = (pq->rear + 1) % SIZE;
    pq->arr[pq->rear] = data;
    pq->count++; // NEW
}

void dequeue(queue *pq)
{
    pq->front = (pq->front + 1) % SIZE;
    pq->count--; // NEW
}

int peek(queue *pq)
{
    return pq->arr[pq->front];
}

int queue_empty(queue *pq)
{
    return pq->count == 0; // NEW
}

int queue_full(queue *pq)
{
    return pq->count == SIZE; // NEW
}
