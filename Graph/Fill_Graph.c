#include <stdio.h>

#define MAX 5

int myGraph[MAX][MAX];

void clear_graph()
{
    for(int i = 0; i < MAX; i++)
    {
        for(int j = 0; j < MAX; j++)
        {
            myGraph[i][j] = -5;
        }
    }
}

void fill_graph()
{
    myGraph[0][1] = 12;
    myGraph[0][2] = 5;
    myGraph[0][3] = 30;

    myGraph[1][0] = 12;
    myGraph[1][3] = 8;
    myGraph[1][4] = 5;

    myGraph[2][0] = 5;
    myGraph[2][3] = 11;

    myGraph[3][0] = 15;
    myGraph[3][1] = 8;
    myGraph[3][4] = 7;

    myGraph[4][1] = 5;
    myGraph[4][3] = 7;
}

void display_graph_simple()
{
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
    for(int i = 0; i < MAX; i++)
    {
        printf("%d ", i);

        for(int j = 0; j < MAX; j++)
        {
            printf("%d ", myGraph[i][j]);
        }

        printf("\n");
    }
}

int main()
{
    clear_graph();
    fill_graph();

    display_graph_simple();
    display_graph_advanced();

    return 0;
}