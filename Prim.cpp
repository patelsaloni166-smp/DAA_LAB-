
#include <iostream>
using namespace std;

int main() {
    int n = 5;

    int g[5][5] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    bool inMST[5] = {};
    int key[5], parent[5];

    for (int i = 0; i < n; i++)
        key[i] = 999999;

    key[0] = 0;
    parent[0] = -1;

    for (int count = 0; count < n; count++) {
        int u = -1;

        for (int v = 0; v < n; v++)
            if (!inMST[v] && (u == -1 || key[v] < key[u]))
                u = v;

        inMST[u] = true;

        for (int v = 0; v < n; v++)
            if (g[u][v] && !inMST[v] && g[u][v] < key[v]) {
                parent[v] = u;
                key[v] = g[u][v];
            }
    }

    int total = 0;

    cout << "Edges in MST:\n";

    for (int i = 1; i < n; i++) {
        cout << parent[i] << " - " << i
             << " : " << g[i][parent[i]] << "\n";

        total += g[i][parent[i]];
    }

    cout << "Minimum cost = " << total;

    return 0;
}
