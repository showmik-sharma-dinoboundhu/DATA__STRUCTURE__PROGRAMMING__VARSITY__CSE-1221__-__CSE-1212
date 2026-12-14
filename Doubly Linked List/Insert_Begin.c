
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev, *next;
    // struct node *next;
    int data;
};

struct node *head = NULL;

void insert_begin()
{
    struct node *ptr;
    
    ptr = malloc(sizeof(struct node));
    
    int item;
    scanf("%d", &item);

    ptr->data = item;
    ptr->prev = NULL;
    ptr->next = head;

    if(head != NULL)
    {
        head->prev = ptr;
    }

    head = ptr;

    printf("Node inserted");
}

void display()
{
    struct node *ptr = head;

    while(ptr != NULL)
    {
        printf(" %d", ptr->data);
        ptr = ptr->next;
    }

    printf(" NULL\n");
}

int main()
{
    insert_begin();
    display();

    return 0;
}
