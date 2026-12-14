
#include <stdio.h>

#define MAX 5

int myGraph[MAX][MAX];

void clear_graph()
{
    int i, j;

    for(i = 0; i < MAX; i++)
    {
        for(j = 0; j < MAX; j++)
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

void find_max_cost()
{
    int s, d;
    int src_node = 0, dest_node = 0;
    int max_cost = myGraph[0][0];

    for(s = 0; s < MAX; s++)
    {
        for(d = 0; d < MAX; d++)
        {
            if(myGraph[s][d] >= max_cost)
            {
                max_cost = myGraph[s][d];
                src_node = s;
                dest_node = d;
            }
        }
    }

    printf("\nMaximum cost is %d", max_cost);
    printf("\nFrom node %d to node %d", src_node, dest_node);
}

void display_graph_simple()
{
    int r, c;

    printf("\nSIMPLE DISPLAY\n");

    for(r = 0; r < MAX; r++)
    {
        for(c = 0; c < MAX; c++)
        {
            printf("%d\t", myGraph[r][c]);
        }

        printf("\n");
    }
}

void display_graph_advanced()
{
    int i, j;

    printf("\nADVANCED DISPLAY\n");

    printf("\t");

    for(i = 0; i < MAX; i++)
    {
        printf("%d\t", i);
    }

    printf("\n");

    for(i = 0; i < MAX; i++)
    {
        printf("%d\t", i);

        for(j = 0; j < MAX; j++)
        {
            printf("%d\t", myGraph[i][j]);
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

    find_max_cost();

    return 0;
}

