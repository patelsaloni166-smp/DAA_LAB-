#include <iostream>
using namespace std;

int LinearSearch(int A[], int value, int low, int high)
{
    if (low <= high)
    {
        if (A[low] == value)
            return low;
        else
            return LinearSearch(A, value, low + 1, high);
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

    cout << "Enter elements: ";
    for (int i = 0; i < N; i++)
        cin >> A[i];

    cout << "Enter element to search: ";
    cin >> value;

    int result = LinearSearch(A, value, 0, N - 1);

    if (result != -1)
        cout << "Element found at index " << result;
    else
        cout << "Element not found";

    return 0;
}