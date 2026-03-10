#include <iostream>
using namespace std;

// void maxsubarray (int *arr, int n) {

//     int maxsum = INT32_MIN;

//     for(int start = 0; start < n; start++) {
//         for(int end = start; end < n; end++) {

//             int currsum = 0;

//             for(int i = start; i <= end; i++) {
//                 currsum += arr[i];
//             }
//             cout<<currsum<<",";
//             maxsum = max(maxsum,currsum);
//         }
//         cout << endl;
//     }

//     cout << "max sum = " << maxsum <<endl;
// }

// void maxsubarray (int *arr, int n) {

//     int maxsum = INT32_MIN;

//                                                                 // TIME COMPLEXITY

//     for(int start = 0; start < n; start++) {
//         int currsum = 0;

//         for(int end = start; end < n; end++) {

//       currsum += arr[end];

//             maxsum = max(maxsum,currsum);
//         }
//         cout << endl;
//     }

//     cout << "max sum = " << maxsum <<endl;
// }

// KEDANS' ALGORITHM IMP

void maxsubarray(int *arr, int n)
{
    int maxsum = INT32_MIN;
    int currsum = 0;

    for (int i = 0; i < n; i++)
    {
        currsum += arr[i];
        maxsum = max(currsum, maxsum);

        if (currsum < 0)
        {
            currsum = 0;
        }
    }
    cout << "mx sum = " << maxsum << endl;
}

int main()
{
    int arr[6] = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr) / sizeof(int);

    maxsubarray(arr, n);
}