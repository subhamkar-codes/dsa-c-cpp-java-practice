#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Global variables
struct Node *f = NULL;
struct Node *r = NULL;

void LinkedListTraversal(struct Node *ptr)
{
    printf("Printing the element of this linked list\n");
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
}

void enqueue(int val)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    if (n == NULL)
    {
        printf("Queue is Full\n");
    }
    else
    {
        n->data = val;
        n->next = NULL;

        if (f == NULL)
        {
            f = r = n;
        }
        else
        {
            r->next = n;
            r = n;
        }
    }
}

int dequeue()
{
    int val = -1;
    if (f == NULL)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        struct Node *ptr = f;
        val = ptr->data;
        f = f->next;
        if (f == NULL)
        {
            r = NULL;
        }
        free(ptr);
    }
    return val;
}

int main()
{
    LinkedListTraversal(f);
    enqueue(4);
    enqueue(8);
    enqueue(12);
    enqueue(16);
    LinkedListTraversal(f);

    printf("dequeuing element %d \n", dequeue());
    LinkedListTraversal(f);

    return 0;
}