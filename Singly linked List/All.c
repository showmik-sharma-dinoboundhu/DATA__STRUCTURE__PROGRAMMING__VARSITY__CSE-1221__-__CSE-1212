
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void begin_insert();
void last_insert();
void random_insert();
void begin_delete();
void last_delete();
void random_delete();
void display();
void search();

void begin_insert()
{
    struct node *ptr;
    int item;

    ptr = (struct node*) malloc(sizeof(struct node));

    if(ptr == NULL)
    {
        printf("\nOVERFLOW");
    }
    else
    {
        printf("\nEnter value: ");
        scanf("%d", &item);

        ptr->data = item;
        ptr->next = head;
        head = ptr;

        printf("\nNode inserted");
    }
}

void last_insert()
{
    struct node *ptr, *temp;
    int item;

    ptr = (struct node*) malloc(sizeof(struct node));

    if(ptr == NULL)
    {
        printf("\nOVERFLOW");
    }
    else
    {
        printf("\nEnter value: ");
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

        printf("\nNode inserted");
    }
}

void random_insert()
{
    int i, loc, item;
    struct node *ptr, *temp;

    ptr = (struct node*) malloc(sizeof(struct node));

    if(ptr == NULL)
    {
        printf("\nOVERFLOW");
    }
    else if(head == NULL)
    {
        printf("\nList is empty");
        free(ptr);
    }
    else
    {
        printf("\nEnter element value: ");
        scanf("%d", &item);

        ptr->data = item;

        printf("\nEnter the location after which you want to insert: ");
        scanf("%d", &loc);

        temp = head;

        for(i = 1; i < loc; i++)
        {
            temp = temp->next;

            if(temp == NULL)
            {
                printf("\nCan't insert");
                free(ptr);
                return;
            }
        }

        if(temp == NULL)
        {
            printf("\nCan't insert");
            free(ptr);
            return;
        }

        ptr->next = temp->next;
        temp->next = ptr;

        printf("\nNode inserted");
    }
}

void begin_delete()
{
    struct node *ptr;

    if(head == NULL)
    {
        printf("\nList is empty");
    }
    else
    {
        ptr = head;
        head = ptr->next;
        free(ptr);

        printf("\nNode deleted from the beginning");
    }
}

void last_delete()
{
    struct node *ptr, *ptr1;

    if(head == NULL)
    {
        printf("\nList is empty");
    }
    else if(head->next == NULL)
    {
        ptr = head;
        head = NULL;
        free(ptr);

        printf("\nOnly node deleted");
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

        printf("\nNode deleted from the last");
    }
}

void random_delete()
{
    struct node *ptr, *ptr1;
    int loc, i;

    if(head == NULL)
    {
        printf("\nList is empty");
        return;
    }

    printf("\nEnter the location after which you want to delete: ");
    scanf("%d", &loc);

    if(loc < 1)
    {
        printf("\nCan't delete");
        return;
    }

    ptr = head;

    for(i = 1; i < loc; i++)
    {
        ptr = ptr->next;

        if(ptr == NULL)
        {
            printf("\nCan't delete");
            return;
        }
    }

    ptr1 = ptr->next;

    if(ptr1 == NULL)
    {
        printf("\nCan't delete");
        return;
    }

    ptr->next = ptr1->next;
    free(ptr1);

    printf("\nNode deleted");
}

void search()
{
    struct node *ptr;
    int item, i = 0, flag = 0;

    ptr = head;

    if(ptr == NULL)
    {
        printf("\nEmpty List");
    }
    else
    {
        printf("\nEnter item to search: ");
        scanf("%d", &item);

        while(ptr != NULL)
        {
            if(ptr->data == item)
            {
                printf("\nItem found at location %d", i + 1);
                flag = 1;
            }

            i++;
            ptr = ptr->next;
        }

        if(flag == 0)
        {
            printf("\nItem not found");
        }
    }
}

void display()
{
    struct node *ptr;

    ptr = head;

    if(ptr == NULL)
    {
        printf("\nNothing to print");
    }
    else
    {
        printf("\nPrinting values:\n");

        while(ptr != NULL)
        {
            printf("%d\n", ptr->data);
            ptr = ptr->next;
        }
    }
}

int main()
{
    int choice = 0;

    while(choice != 9)
    {
        printf("\n\n********* Main Menu *********");
        printf("\n1. Insert in beginning");
        printf("\n2. Insert at last");
        printf("\n3. Insert at any random location");
        printf("\n4. Delete from beginning");
        printf("\n5. Delete from last");
        printf("\n6. Delete node after specified location");
        printf("\n7. Search for an element");
        printf("\n8. Show");
        printf("\n9. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                begin_insert();
                break;

            case 2:
                last_insert();
                break;

            case 3:
                random_insert();
                break;

            case 4:
                begin_delete();
                break;

            case 5:
                last_delete();
                break;

            case 6:
                random_delete();
                break;

            case 7:
                search();
                break;

            case 8:
                display();
                break;

            case 9:
                exit(0);

            default:
                printf("\nPlease enter valid choice");
        }
    }

    return 0;
}
