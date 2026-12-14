
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    struct node *next;
    int data;
};

struct node *head = NULL;

void insertion_specified()
{
    struct node *ptr, *temp;
    int item, loc, i;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    printf("Enter the location: ");
    scanf("%d", &loc);

    if(loc < 1)
    {
        printf("Invalid location");
        return;
    }

    temp = head;

    for(i = 1; i < loc; i++)
    {
        temp = temp->next;

        if(temp == NULL)
        {
            printf("Location not found");
            return;
        }
    }

    ptr = (struct node*) malloc(sizeof(struct node));

    if(ptr == NULL)
    {
        printf("OVERFLOW");
    }
    else
    {
        printf("Enter item value: ");
        scanf("%d", &item);

        ptr->data = item;
        ptr->next = temp->next;
        ptr->prev = temp;

        if(temp->next != NULL)
        {
            temp->next->prev = ptr;
        }

        temp->next = ptr;

        printf("Node inserted");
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

    insertion_specified();
    display();

    return 0;
}
