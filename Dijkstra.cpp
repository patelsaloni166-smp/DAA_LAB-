
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n = 5;

    int graph[5][5] = {
        {0, 10, 0, 30, 100},
        {10, 0, 50, 0, 0},
        {0, 50, 0, 20, 10},
        {30, 0, 20, 0, 60},
        {100, 0, 10, 60, 0}
    };

    int dist[5], visited[5] = {0};

    for (int i = 0; i < n; i++)
        dist[i] = INT_MAX;

    dist[0] = 0;

    for (int count = 0; count < n - 1; count++) {
        int u = -1;

        for (int i = 0; i < n; i++)
            if (!visited[i] && (u == -1 || dist[i] < dist[u]))
                u = i;

        visited[u] = 1;

        for (int v = 0; v < n; v++)
            if (graph[u][v] && !visited[v] &&
                dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }

    cout << "Shortest distances from source 0:" << endl;

    for (int i = 0; i < n; i++)
        cout << "Vertex " << i << " : " << dist[i] << endl;

    return 0;
}
