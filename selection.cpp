// #include<iostream>
// #include <bits/stdc++.h>
// #include<algorithm>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//       cout<<arr[i];
//     }
//     for(int i=0;i<n;i++){
//         int min=i;
//         for(int j=i+1;i<n;j++){
//             if(min>arr[j])
//               min=j;
//         }
    
//         if(min!=i){
//             swap(arr[j],arr[min])
        
//     }
    
// }

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//  int arr[n];
//     for(int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for(int i = 0; i < n; i++) {
//         int minIndex = i;

//         for(int j = i + 1; j < n; j++) {
//             if(arr[j] < arr[minIndex]) {
//                 minIndex = j;
//             }
//         }

//         if(minIndex != i) {
//             swap(arr[i], arr[minIndex]);
//         }
//     }
//        for(int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }


//int the worst case number of swap is n-1
//number of comparison in worst case n(n-1)/2
//difference between bubble and selection sort is due to swapping and bubble 
//sort is stable but selection sort is unstable and both are inplace

#include <iostream>
using namespace std;

int main() {
    cout << "Name: Saloni Patel 2400320100964" << endl; 
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter the array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Selection Sort
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        swap(arr[i], arr[minIndex]);
    }

    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}