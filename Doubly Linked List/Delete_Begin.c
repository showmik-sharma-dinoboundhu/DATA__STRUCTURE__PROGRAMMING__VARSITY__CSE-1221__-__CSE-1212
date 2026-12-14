#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    struct node *next;
    int data;
};

struct node *head = NULL;

void deletion_beginning()
{
    struct node *ptr;

    if(head == NULL)
    {
        printf("UNDERFLOW");
    }
    else
    {
        ptr = head;
        head = head->next;

        if(head != NULL)
            head->prev = NULL;

        printf("Node deleted\n");
    }
}

void display()
{
    struct node *ptr = head;

    printf("HEAD ");

    while(ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }

    printf("NULL\n");
}

int main()
{
    struct node n1, n2, n3;

    n1.data = 10;
    n2.data = 20;
    n3.data = 30;

    n1.prev = NULL;
    n1.next = &n2;

    n2.prev = &n1;
    n2.next = &n3;

    n3.prev = &n2;
    n3.next = NULL;

    head = &n1;

    deletion_beginning();
    display();

    return 0;
}