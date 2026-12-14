
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void search()
{
    struct node *ptr;
    int item, i = 0, flag = 0;

    ptr = head;

    if(ptr == NULL)
    {
        printf("Empty List");
    }
    else
    {
        printf("Enter item to search: ");
        scanf("%d", &item);

        while(ptr != NULL)
        {
            if(ptr->data == item)
            {
                printf("Item found at location %d\n", i + 1);
                flag = 1;
            }

            i++;
            ptr = ptr->next;
        }

        if(flag == 0)
        {
            printf("Item not found");
        }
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
    search();
    display();

    return 0;
}
