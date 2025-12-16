/*1. Implement descending stack (Initialize top = SIZE)*/

#include <stdio.h>
#define SIZE 5

int stack[SIZE];
int top = SIZE; // Stack is empty when top == SIZE

void push(int x)
{
    if (top == 0)
    {
        printf("Stack Overflow!\n");
        return;
    }
    top--;          // Move downward
    stack[top] = x; // Insert value
    printf("Pushed %d\n", x);
}

int pop()
{
    if (top == SIZE)
    {
        printf("Stack Underflow!\n");
        return -1;
    }
    int val = stack[top];
    top++; // Move upward
    return val;
}

void display()
{
    if (top == SIZE)
    {
        printf("Stack is Empty!\n");
        return;
    }

    printf("Stack contents (top to bottom): ");
    for (int i = top; i < SIZE; i++)
    {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main()
{
    push(10);
    push(20);
    push(30);
    display();

    printf("Popped: %d\n", pop());
    display();

    return 0;
}
