#include <iostream>
using namespace std;

int BinarySearch(int A[], int value, int low, int high)
{
    if (low <= high)
    {
        int mid = (low + high) / 2;

        if (A[mid] == value)
            return mid;
        else if (value < A[mid])
            return BinarySearch(A, value, low, mid - 1);
        else
            return BinarySearch(A, value, mid + 1, high);
    }

    return -1;
}

int main()
{
    cout << "Name: Saloni Patel 2400320100964" << endl; 
    int N, value;

    cout << "Enter number of elements: ";
    cin >> N;

    int A[N];

    cout << "Enter elements in sorted order: ";
    for (int i = 0; i < N; i++)
        cin >> A[i];

    cout << "Enter element to search: ";
    cin >> value;

    int result = BinarySearch(A, value, 0, N - 1);

    if (result != -1)
        cout << "Element found at index " << result;
    else
        cout << "Element not found";

    return 0;
}