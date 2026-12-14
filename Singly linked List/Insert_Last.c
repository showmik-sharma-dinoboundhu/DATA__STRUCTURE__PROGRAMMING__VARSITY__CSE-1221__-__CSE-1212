
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void last_insert()
{
    struct node *ptr, *temp;

    ptr = (struct node*) malloc(sizeof(struct node));

    if(ptr == NULL)
    {
        printf("OVERFLOW");
    }
    else
    {
        int item;
        scanf("%d", &item);

        ptr->data = item;
        ptr->next = NULL;

        if(head == NULL)
        {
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
        }

        printf("Inserted : ");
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
    last_insert();
    display();

    return 0;
}
