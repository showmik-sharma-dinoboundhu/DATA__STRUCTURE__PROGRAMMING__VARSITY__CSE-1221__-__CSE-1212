#include<stdio.h>
void display_array(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
}

void insert_array(int a[],int n, int pos, int val)
{
    int ind = pos-1;

    for(int i=n;i>ind;i--)
    {
        a[i] = a[i -1];
    }
    a[ind] = val;
}

void delete_array(int a[],int n, int pos)
{
    int ind = pos-1;
    for(int i=ind;i<n -1;i++)
    {
        a[i] = a[i + 1];
    }
}

void find_value(int a[], int n)
{
    int x;
    scanf("%d",&x);

    int found = 0;
    for(int i=0;i<n;i++)
    {
        if(a[i] == x)
        {
            found = 1;
            printf("%d \n",a[i]);
            break;
        }
    }
    printf("%d\n",found);
}

int main()
{
    int n;
    scanf("%d",&n);
    int a[n+1];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int val,pos;
    scanf("%d %d",&pos,&val);

    printf("Inserting:");
    insert_array(a,n,pos,val);
    display_array(a,n+1);

    
    printf("Deleting::");
    delete_array(a, n, pos);
    display_array(a,n);

    printf("Finding:");
    find_value(a,n);
    display_array(a,n);
    return 0;
}