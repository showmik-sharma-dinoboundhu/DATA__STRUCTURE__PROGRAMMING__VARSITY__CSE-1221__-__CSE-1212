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
	int i,j;
			
	for(i=0; i<MAX; i++)
		printf("%d\t",i); //printing destination node number
	printf("\n");
		
	for(i=0; i<MAX; i++)
	{
		printf("%d\t",i); //printing source node number
		for(j=0; j<MAX; j++)
		{
			printf("%d\t", myGraph[i][j]); //printing path cost
		}
		printf("\n");
	}
}


int main()
{
    clear_graph();

    display_graph_simple();
    display_graph_advanced();

    return 0;
}