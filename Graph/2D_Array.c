#include <stdio.h>

#define MAX 5

int myGraph[MAX][MAX];

void display_graph_simple()
{
    printf("2D Array:\n");

    for(int i = 0; i < MAX; i++)
    {
        for(int j = 0; j < MAX; j++)
        {
            printf("%d ", myGraph[i][j]);
        }
        printf("\n");
    }
}

void display_graph_advanced()
{
    printf("Total Elements: %d\n", MAX * MAX);
}

int main()
{
    int value = 1;

    for(int i = 0; i < MAX; i++)
    {
        for(int j = 0; j < MAX; j++)
        {
            myGraph[i][j] = value++;
        }
    }

    display_graph_simple();
    display_graph_advanced();

    return 0;
}