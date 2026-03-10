// //                                       full array sort   (Bubble Sort)

// #include <iostream>
// using namespace std;

// void print(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

//   void bubbleshort(int arr[], int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {

//         for (int j = 0; j < n - i - 1; j++)
//         {
//             if (arr[j] > arr[j + 1])
//             {
//                 swap(arr[j], arr[j + 1]);
//             }
//         }
//     }
//     print(arr, n);
// }

// int main()
// {
//     int arr[5] = {9, 8, 5, 7, 6};
//     bubbleshort(arr, 5);
// }

//                               shortest vlue of arry (selection sort)

#include <iostream>
using namespace std;

void print(int arr[], int n)
 {
    for (int i = 0; i < n; i++)
     {
         cout << arr[i] << " ";
     }
     cout << endl;
 }

void selectionsort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {

        int minidx = i;
        for (int j = i + 1; j < n; j++)
        {

            if (arr[j] < arr[minidx])
            {
                minidx = j;
            }
        }

        swap(arr[i], arr[minidx]);
    }
    print(arr,n);
}

int main()
{
    int arr[5] = {5,4,3,1,2};
    selectionsort(arr,5);
}

//                            insertion sort

//  #include <iostream>
//  using namespace std;

//  void print(int arr[], int n)
//   {
//       for (int i = 0; i < n; i++)
//       {
//           cout << arr[i] << " ";
//       }
//       cout << endl;
//   }

//  void insertionsort(int arr[], int n) {

//     for(int i = 1; i <n; i++) {
//         int curr = arr[i];
//         int prev = i-1;

//         while(prev >= 0 && arr[prev] > curr) {
//             swap(arr[prev], arr[prev+1]);
//             prev--;
//         }
//         arr[prev+1] = curr;
//     }
//     print (arr,n);
//  }

//  int main () {
//      int arr[5] = {5,4,1,3,2};
//      insertionsort(arr,5);

//      return 0;
//  }

//                               counting sort

// #include <iostream>
// using namespace std;

// void print(int arr[], int n)
//   {
//        for (int i = 0; i < n; i++)
//        {
//            cout << arr[i] << " ";
//        }
//        cout << endl;
//    }

// void countsort(int arr[], int n) {
//     int freq[1000000] = {0};    //range
//     int minval = INT8_MAX, maxval = INT_FAST8_MIN;

//     for(int i = 0; i < n; i++) {
//         minval = min (minval , arr[i]);
//         maxval = max(maxval, arr[i]);

//         for(int i = 0; i < n; i++) {
//             freq[arr[i]]++;
//         }

//         for(int i = minval, j=0; j <= maxval; i++) 
//         {
//             while (freq[i] > 0) 
            
//             {
//              arr[j+1]  = i;
//              freq[i]--; 
//             }
            
//         }
//     }
//     print(arr,n);
// }

// int main()
// {
// int arr[8] = {1,4,1,3,2,4,3,7};
// countsort(arr, 8);
// }

// #include <iostream>
// using namespace std;-

// void print(int arr[], int n)
//    {
//         for (int i = 0; i < n; i++)
//         {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//     }

//     int main () {
//         int arr[8] = {1,4,1,3,2,4,3,7};
//         sort(arr+2,arr+5);

//         print (arr,8);
//     }