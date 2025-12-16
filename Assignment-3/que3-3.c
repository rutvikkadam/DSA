/*Display Singly linear linked list in reverse order.*/

#include <stdio.h>
#include <stdlib.h>

// Node structure
struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Function prototypes
struct node *create_node();
void add_first(int data);
void add_last(int data);
void add_at_pos(int data, int pos);
void delete_first();
void display();
void display_reverse(struct node *head);
int count_nodes();

int main()
{
    add_first(10);
    add_first(20);
    add_first(15);
    add_first(25);
    printf("\nAdd First:\n");
    display();

    add_last(50);
    add_last(80);
    add_last(75);
    printf("\nAdd Last:\n");
    display();

    add_at_pos(90, 5);
    printf("\nAdd at Position 5:\n");
    display();

    delete_first();
    printf("\nDelete First Node:\n");
    display();

    printf("\nDisplay in Reverse Order:\nHead");
    display_reverse(head);
    printf("\n");

    return 0;
}

// Create a new node
struct node *create_node()
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = 0;
    ptr->next = NULL;
    return ptr;
}

// Add node at beginning
void add_first(int data)
{
    struct node *ptr = create_node();
    ptr->data = data;

    ptr->next = head;
    head = ptr;
}

// Add node at end
void add_last(int data)
{
    struct node *ptr = create_node();
    ptr->data = data;

    if (head == NULL)
    {
        head = ptr;
        return;
    }

    struct node *trav = head;
    while (trav->next != NULL)
        trav = trav->next;

    trav->next = ptr;
}

// Add node at given position
void add_at_pos(int data, int pos)
{
    int total = count_nodes();

    if (pos < 1 || pos > total + 1)
    {
        printf("Invalid position!\n");
        return;
    }

    if (pos == 1)
    {
        add_first(data);
        return;
    }
    else if (pos == total + 1)
    {
        add_last(data);
        return;
    }

    struct node *ptr = create_node();
    ptr->data = data;

    struct node *trav = head;
    for (int i = 1; i < pos - 1; i++)
        trav = trav->next;

    ptr->next = trav->next;
    trav->next = ptr;
}

// Delete first node
void delete_first()
{
    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    struct node *temp = head;
    head = head->next;
    free(temp);
}

// Display linked list normally
void display()
{
    if (head == NULL)
    {
        printf("Linked List is Empty!\n");
        return;
    }

    struct node *trav = head;
    printf("Head");
    while (trav != NULL)
    {
        printf("->%d", trav->data);
        trav = trav->next;
    }
    printf("\n");
}

// Display linked list in reverse order using recursion
void display_reverse(struct node *head)
{
    if (head == NULL)
        return;

    display_reverse(head->next);
    printf("->%d", head->data);
}

// Count nodes
int count_nodes()
{
    int count = 0;
    struct node *trav = head;
    while (trav != NULL)
    {
        count++;
        trav = trav->next;
    }
    return count;
}
