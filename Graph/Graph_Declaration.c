#include <iostream>
using namespace std;

#define MAX 5

int myGraph[MAX][MAX];

void display_graph_simple()
{
    for(int i = 0; i < MAX; i++)
    {
        for(int j = 0; j < MAX; j++)
        {
            cout << myGraph[i][j] << " ";
        }
        cout << endl;
    }
}

void display_graph_advanced()
{
    cout << "Advanced Graph Display" << endl;

    for(int i = 0; i < MAX; i++)
    {
        cout << "Node " << i << ": ";

        for(int j = 0; j < MAX; j++)
        {
            if(myGraph[i][j] != -5)
                cout << j << "(" << myGraph[i][j] << ") ";
        }
        cout << endl;
    }
}

int main()
{
    display_graph_simple();
    display_graph_advanced();

    return 0;
}