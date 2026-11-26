
#include <iostream>
using namespace std;

int adj[6][6];
int count[6] = {0};

void addEdge(int u, int v)
{
    adj[u][count[u]++] = v;
    adj[v][count[v]++] = u;
}

void displayGraph()
{
    cout << "\nAdjacency List:\n\n";

    for (int i = 0; i < 6; i++)
    {
        cout << char('A' + i) << " -> ";

        for (int j = 0; j < count[i]; j++)
        {
            cout << char('A' + adj[i][j]);

            if (j < count[i] - 1)
                cout << " -> ";
        }

        cout << endl;
    }
}

void displayDiagram()
{
    cout << "\nGraph Diagram:\n\n";
    cout << "       A -------- B\n";
    cout << "      /|         /|\n";
    cout << "     / |        / |\n";
    cout << "    D--|-------E  |\n";
    cout << "     \\ |       /  |\n";
    cout << "      \\|      /   |\n";
    cout << "       F -------- C\n";
}

int main()
{
    addEdge(0, 1);
    addEdge(0, 3);
    addEdge(0, 5);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(3, 4);
    addEdge(3, 5);
    addEdge(4, 5);
    addEdge(4, 2);
    addEdge(5, 2);

    displayGraph();
    displayDiagram();

    return 0;
}
