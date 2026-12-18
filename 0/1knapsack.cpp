
#include <iostream>
#include <iomanip>
using namespace std;

int c[51][101];

void header() {
    cout << "Name   : Saloni Patel" << endl;
    cout << "Roll No : 2400320100964" << endl << endl;
}

int main() {
    header();

    int n, W, v[51], w[51];

    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter maximum weight W: ";
    cin >> W;

    for (int i = 1; i <= n; i++) {
        cout << "Enter value and weight of item "
             << i << ": ";
        cin >> v[i] >> w[i];
    }

    for (int j = 0; j <= W; j++)
        c[0][j] = 0;

    for (int i = 1; i <= n; i++) {
        c[i][0] = 0;

        for (int j = 1; j <= W; j++) {
            if (w[i] <= j &&
                v[i] + c[i - 1][j - w[i]] > c[i - 1][j])
                c[i][j] = v[i] + c[i - 1][j - w[i]];
            else
                c[i][j] = c[i - 1][j];
        }
    }

    cout << "\nDP table c[i][w]:\n";

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= W; j++)
            cout << setw(4) << c[i][j];
        cout << endl;
    }

    cout << "\nMaximum profit = " << c[n][W] << endl;

    cout << "Items selected (trace back): ";

    int j = W;

    for (int i = n; i >= 1; i--) {
        if (c[i][j] != c[i - 1][j]) {
            cout << i << " ";
            j -= w[i];
        }
    }

    cout << endl;

    return 0;
}
