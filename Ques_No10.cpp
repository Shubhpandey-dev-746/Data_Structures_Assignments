/*
   Implement a program to show the concept of Dijkstra’s shortest path algorithm.
*/

#include <iostream>
using namespace std;

#define V 5
#define INF 99999999

int findMinVertex(int dist[], bool visited[]) {
    int minVal = INF;
    int minIndex = -1;

    for (int i = 0; i < V; i++) {
        if (!visited[i] && dist[i] < minVal) {
            minVal = dist[i];
            minIndex = i;
        }
    }
    return minIndex;
}

void dijkstra(int graph[V][V], int src) {
    int dist[V];
    bool visited[V];

    for (int i = 0; i < V; i++) {
        dist[i] = INF;
        visited[i] = false;
    }

    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = findMinVertex(dist, visited);
        if (u == -1) break;

        visited[u] = true;

        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] != 0 && dist[u] != INF && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "Vertex \t Shortest Distance from Source\n";
    for (int i = 0; i < V; i++) {
        if (dist[i] == INF)
            cout << i << " \t\t INF\n";
        else
            cout << i << " \t\t " << dist[i] << "\n";
    }
}

int main() {
    int graph[V][V] = { {0, 4, 1, 0, 0}, {4, 0, 2, 2, 5}, {1, 2, 0, 8, 0}, {0, 2, 8, 0, 3}, {0, 5, 0, 3, 0} };

    dijkstra(graph, 0);

    return 0;
}
