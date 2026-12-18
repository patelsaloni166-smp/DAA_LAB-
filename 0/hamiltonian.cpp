
#include <iostream>
using namespace std;

int n, G[20][20], path[20];
int cycles = 0;

void header() {
    cout << "Name   : Saloni Patel" << endl;
    cout << "Roll No : 2400320100964" << endl << endl;
}

bool isValid(int v, int k) {
    if (!G[path[k - 1]][v])
        return false;

    for (int i = 0; i < k; i++) {
        if (path[i] == v)
            return false;
    }

    return true;
}

void cycleFound(int k) {
    if (k == n) {
        if (G[path[k - 1]][path[0]]) {
            cycles++;

            cout << "  ";
            for (int i = 0; i < n; i++)
                cout << path[i] << " -> ";

            cout << path[0] << endl;
        }
        return;
    }

    for (int v = 1; v < n; v++) {
        if (isValid(v, k)) {
            path[k] = v;
            cycleFound(k + 1);
            path[k] = -1;
        }
    }
}

int main() {
    header();

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (" << n
         << " x " << n << "):" << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> G[i][j];
        }
    }

    for (int i = 0; i < n; i++)
        path[i] = -1;

    path[0] = 0;

    cout << "\nHamiltonian cycles:" << endl;

    cycleFound(1);

    if (cycles == 0)
        cout << "No Hamiltonian cycle exists in the given graph."
             << endl;
    else
        cout << "Total cycles printed = " << cycles << endl;

    return 0;
}
