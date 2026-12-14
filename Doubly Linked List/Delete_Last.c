
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    struct node *next;
    int data;
};

struct node *head = NULL;

void deletion_last()
{
    struct node *ptr;

    if(head == NULL)
    {
        printf("UNDERFLOW");
    }
    else if(head->next == NULL)
    {
        ptr = head;
        head = NULL;
        free(ptr);

        printf("Node deleted");
    }
    else
    {
        ptr = head;

        while(ptr->next != NULL)
        {
            ptr = ptr->next;
        }

        ptr->prev->next = NULL;

        free(ptr);

        printf("Node deleted");
    }
}

void display()
{
    struct node *ptr;
    ptr = head;

    printf("HEAD");

    while(ptr != NULL)
    {
        printf(" <-> [%d]", ptr->data);
        ptr = ptr->next;
    }

    printf(" -> NULL\n");
}

int main()
{
    struct node *n1, *n2, *n3;

    n1 = malloc(sizeof(struct node));
    n2 = malloc(sizeof(struct node));
    n3 = malloc(sizeof(struct node));

    n1->data = 10;
    n2->data = 20;
    n3->data = 30;

    n1->prev = NULL;
    n1->next = n2;

    n2->prev = n1;
    n2->next = n3;

    n3->prev = n2;
    n3->next = NULL;

    head = n1;

    deletion_last();
    display();

    return 0;
}
