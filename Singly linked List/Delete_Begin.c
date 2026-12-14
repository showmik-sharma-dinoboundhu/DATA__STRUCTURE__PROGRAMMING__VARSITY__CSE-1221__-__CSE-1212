
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void begin_delete()
{
    struct node *ptr;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else
    {
        ptr = head;
        head = ptr->next;
        free(ptr);

        printf("Node deleted");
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
    begin_delete();
    display();

    return 0;
}
