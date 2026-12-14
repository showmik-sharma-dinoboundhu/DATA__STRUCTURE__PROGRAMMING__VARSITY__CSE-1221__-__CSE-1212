
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void last_delete()
{
    struct node *ptr, *ptr1;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else if(head->next == NULL)
    {
        ptr = head;
        head = NULL;
        free(ptr);

        printf("Only node deleted");
    }
    else
    {
        ptr = head;

        while(ptr->next != NULL)
        {
            ptr1 = ptr;
            ptr = ptr->next;
        }

        ptr1->next = NULL;
        free(ptr);

        printf("Node deleted from last");
    }
}

void display()
{
    struct node *ptr;
    ptr = head;

    if(ptr == NULL)
    {
        printf("Nothing to print");
    }
    else
    {
        while(ptr != NULL)
        {
            printf("%d ", ptr->data);
            ptr = ptr->next;
        }
    }
}

int main()
{
    last_delete();
    display();

    return 0;
}














