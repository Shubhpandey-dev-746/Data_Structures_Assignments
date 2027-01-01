/*
   Implement a program to show the concept of graph traversal.
*/

#include <iostream>
#include <queue>
using namespace std;

#define V 5

void addEdge(int adj[V][V], int u, int v)
{
    adj[u][v] = 1;
    adj[v][u] = 1;
}

void BFS(int adj[V][V], int StartNode)
{
    bool visited[V] = {false};
    queue<int> q;

    visited[StartNode] = true;
    q.push(StartNode);

    cout << "BFS Traversal (Starting from " << StartNode << "): ";

    while (!q.empty())
    {
        int current = q.front();
        q.pop();
        cout << current << " ";

        for (int i = 0; i < V; i++)
        {
            if (adj[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }

    cout << endl;
}

void DFSHelper (int adj[V][V], int current, bool visited[])
{
    visited[current] = true;
    cout << current << " ";

    for (int i = 0; i < V; i++)
    {
        if (adj[current][i] == 1 && !visited[i])
        {
            DFSHelper(adj, i, visited);
        }
    }
}

void DFS(int adj[V][V], int StartNode)
{
    bool visited[V] = {false};
    cout << "DFS Traversal (Starting from " << StartNode << "): ";

    DFSHelper(adj, StartNode, visited);
    cout << endl;
}

int main()
{
    int adj[V][V] = {0};

    addEdge(adj, 0, 1);
    addEdge(adj, 0, 2);
    addEdge(adj, 1, 2);
    addEdge(adj, 1, 3);
    addEdge(adj, 2, 3);
    addEdge(adj, 3, 4);

    BFS(adj, 0);
    DFS(adj, 0);

    BFS(adj, 1);
    DFS(adj, 1);

    BFS(adj, 2);
    DFS(adj, 2);

    BFS(adj, 4);
    DFS(adj, 4);

    return 0;
}