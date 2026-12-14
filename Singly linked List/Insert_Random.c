
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void random_insert()
{
    struct node *ptr, *temp;

    ptr = (struct node*) malloc(sizeof(struct node));

    if(ptr == NULL)
    {
        printf("OVERFLOW");
    }
    else if(head == NULL)
    {
        free(ptr);
    }
    else
    {
        int loc, item;
        scanf("%d", &item);

        ptr->data = item;

        scanf("%d", &loc);

        temp = head;

        for(int i = 1; i < loc; i++)
        {
            temp = temp->next;

            if(temp == NULL)
            {
                free(ptr);
                return;
            }
        }

        if(temp == NULL)
        {
            free(ptr);
            return;
        }

        ptr->next = temp->next;
        temp->next = ptr;

        printf("Node inserted");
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
    random_insert();
    display();

    return 0;
}
