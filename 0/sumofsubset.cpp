
#include <iostream>
#include <algorithm>
using namespace std;

int n, d, s[30], x[30];
bool found = false;

void header() {
    cout << "Name   : Saloni Patel" << endl;
    cout << "Roll No : 2400320100964" << endl << endl;
}

void printSubset(int last) {
    cout << "{ ";
    for (int i = 0; i <= last; i++) {
        if (x[i])
            cout << s[i] << " ";
    }
    cout << "}" << endl;
}

void subsetSum(int k, int sum, int rem) {
    x[k] = 1;

    if (sum + s[k] == d) {
        printSubset(k);
        found = true;
    }
    else if (k + 1 < n && sum + s[k] + s[k + 1] <= d) {
        subsetSum(k + 1, sum + s[k], rem - s[k]);
    }

    if (k + 1 < n &&
        sum + rem - s[k] >= d &&
        sum + s[k + 1] <= d) {

        x[k] = 0;
        subsetSum(k + 1, sum, rem - s[k]);
    }
}

int main() {
    header();

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
        cin >> s[i];

    cout << "Enter the required sum d: ";
    cin >> d;

    sort(s, s + n);

    int total = 0;
    for (int i = 0; i < n; i++)
        total += s[i];

    cout << "\nSubsets with sum " << d << ":" << endl;

    if (n > 0 && total >= d && s[0] <= d)
        subsetSum(0, 0, total);

    if (!found)
        cout << "No subset of the given set has sum "
             << d << "." << endl;

    return 0;
}
