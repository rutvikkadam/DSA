/*Create an array of integers. Reverse the array using stack*/

#include <stdio.h>

#define SIZE 50

// Standard Stack structure
typedef struct
{
    int arr[SIZE];
    int top;
} Stack;

void init(Stack *s)
{
    s->top = -1; // Standard stack starts from -1
}

int isFull(Stack *s)
{
    return s->top == SIZE - 1;
}

int isEmpty(Stack *s)
{
    return s->top == -1;
}

void push(Stack *s, int x)
{
    if (isFull(s))
    {
        printf("Stack Overflow\n");
        return;
    }
    s->arr[++s->top] = x;
}

int pop(Stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack Underflow\n");
        return -1;
    }
    return s->arr[s->top--];
}

int main()
{
    int n, i;
    int arr[SIZE];
    Stack s;

    init(&s);

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        push(&s, arr[i]); // Push elements into stack
    }

    // Pop elements to reverse array
    for (i = 0; i < n; i++)
    {
        arr[i] = pop(&s);
    }

    printf("Reversed Array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
