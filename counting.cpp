#include <iostream>
#include <vector>
using namespace std;

void countingSort(vector<int>& A) {
    int n = A.size();

    // Find the maximum element
    int k = A[0];
    for (int i = 1; i < n; i++) {
        if (A[i] > k) {
            k = A[i];
        }
    }

    vector<int> B(n);
    vector<int> C(k + 1, 0);

    // Count frequency of each element
    for (int j = 0; j < n; j++) {
        C[A[j]] = C[A[j]] + 1;
    }

    // Find cumulative frequency
    for (int i = 1; i <= k; i++) {
        C[i] = C[i] + C[i - 1];
    }

    // Place elements in sorted order
    for (int j = n - 1; j >= 0; j--) {
        B[C[A[j]] - 1] = A[j];
        C[A[j]] = C[A[j]] - 1;
    }

    // Copy sorted array back to A
    for (int i = 0; i < n; i++) {
        A[i] = B[i];
    }
}

int main() {
    cout << "Name: Saloni Patel 2400320100964" << endl; 
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    vector<int> A(n);

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    countingSort(A);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }

    return 0;
}