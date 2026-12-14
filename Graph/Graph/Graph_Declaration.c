#include <stdio.h>

#define MAX 5

int myGraph[MAX][MAX];

void display_graph_simple()
{
    printf("Graph is declared.\n");
}

void display_graph_advanced()
{
    printf("Graph Size: %d x %d\n", MAX, MAX);
}

int main()
{
    display_graph_simple();
    display_graph_advanced();

    return 0;
}