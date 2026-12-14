
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void random_delete()
{
    struct node *ptr, *ptr1;
    int loc, i;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    printf("Enter location: ");
    scanf("%d", &loc);

    if(loc < 1)
    {
        printf("Can't delete");
        return;
    }

    if(loc == 1)
    {
        ptr = head;
        head = head->next;
        free(ptr);
        printf("Node deleted");
        return;
    }

    ptr = head;

    for(i = 1; i < loc - 1; i++)
    {
        ptr = ptr->next;

        if(ptr == NULL)
        {
            printf("Can't delete");
            return;
        }
    }

    ptr1 = ptr->next;

    if(ptr1 == NULL)
    {
        printf("Can't delete");
        return;
    }

    ptr->next = ptr1->next;
    free(ptr1);

    printf("Node deleted");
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
    random_delete();
    display();

    return 0;
}
