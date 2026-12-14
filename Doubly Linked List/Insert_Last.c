
#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    struct node *next;
    int data;
};

struct node *head = NULL;

void insertion_last()
{
    struct node *ptr, *temp;
    
    ptr = malloc(sizeof(struct node));
    
    int item;
    scanf("%d", &item);

    ptr->data = item;
    ptr->next = NULL;

    if(head == NULL)
    {
        ptr->prev = NULL;
        head = ptr;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = ptr;
        ptr->prev = temp;
    }

    printf("Node inserted");
}

void display()
{
    struct node *ptr = head;

    printf("HEAD");

    while(ptr != NULL)
    {
        printf(" %d", ptr->data);
        ptr = ptr->next;
    }

    printf(" NULL\n");
}

int main()
{
    insertion_last();
    display();

    return 0;
}
