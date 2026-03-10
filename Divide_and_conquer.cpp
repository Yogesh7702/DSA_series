//                                      Merge sort  **(important)**

// #include <iostream>
// #include <vector>
// using namespace std;

// void merge(int arr[], int si, int mid, int ei) {
//     vector <int> temp;
//     int i = si;
//     int j = mid + 1;

//     while(i <= mid && j <= ei) {

//         if(arr[i] <= arr[j]) {
//             temp.push_back(arr[i++]);
//         }
//         else {
//             temp.push_back(arr[j++]);
//         }
//     }

//     while (i <= mid)
//     {
//         temp.push_back(arr[i++]);
//     }

//     while(j <= ei) {
//         temp.push_back(arr[j++]);
//     }

//     //  vector -> original arr
//     for(int idx = i, x = 0; idx <= ei; idx++) {
//         arr[idx] = temp[x++];
//     }
// }

// void mergesort(int arr[], int si, int ei) {
//     if(si >= ei) {
//         return;
//     }

//     int mid = si + (ei - si) / 2;

//     mergesort(arr,si,mid);        //   left half
//     mergesort(arr,mid + 1, ei);    // right

//     merge(arr, si, mid, ei);
// }

// void printarr(int arr[], int n) {
//     for(int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

// int main () {
//     int arr[6] = {6,3,7,5,2,4};
//     int n = 6;

//     mergesort(arr, 0, n -1);
//     printarr(arr, n);
// }

//                                                        Quick sort **(important)**

// #include <iostream>
// #include <vector>
// using namespace std;

// void printarr(int arr[], int n) {
//     for(int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

// int partition(int arr[], int si, int ei) {

//     int i = si - 1;
//     int pivot = arr[ei];

//     for(int j = si; j < ei; j++) {
//         if(arr[j] <= pivot) {
//             i++;
//             swap(arr[i], arr[j]);
//         }
//     }

//     i++;
//     swap(arr[i], arr[ei]);

//     return i;
// }

// void quicksort(int arr[], int si, int ei) {

// if(si >= ei) {
//     return;
// }

//     int pivotidx = partition(arr, si, ei);

//     quicksort(arr,si, pivotidx-1);    // left
//        quicksort(arr, pivotidx+1, ei);
// }

// int main () {
//     int arr[6] = {6,3,7,5,2,4};
//     int n = 6;

//     quicksort(arr, 0, n-1);
//     printarr(arr, n);
//     return 0;
// }

//                                          Rotated sorted using recurssion  **(important)**

// #include <iostream>
// #include <vector>
// using namespace std;

// int search(int arr[], int si, int ei, int tar)
// {

//     if (si > ei)
//     {
//         return -1;
//     }

//     int mid = si + (ei - si) / 2;
//     if (arr[mid] == tar)
//     {
//         return mid;
//     }

//     if (arr[si] <= arr[mid])
//     { //   L1

//         if (arr[si] <= tar && tar <= arr[mid])
//         {
//             //   left half
//             return search(arr, si, mid - 1, tar);
//         }
//         else
//         {
//             //   right half
//             return search(arr, mid + 1, ei, tar);
//         }
//     }

//     else
//     { //    L2

//         if (arr[mid] <= tar && tar <= arr[ei])
//         {
//             // right
//             return search(arr, mid + 1, ei, tar);
//         }
//         else
//         {
//             //    left
//             return search(arr, si, mid - 1, tar);
//         }
//     }
// }

// int main()
// {
//     int arr[7] = {4, 5, 6, 7, 0, 1, 2};
//     int n = 7;

//     cout << "idx:" << search(arr, 0, n - 1, 0) << endl;
// }


// #include <iostream>
// #include <vector>
// using namespace std;

// void merge(string arr[], int si, int mid, int ei) {
//     vector<string> temp;
//     int i = si;
//     int j = mid + 1;

//     while (i <= mid && j <= ei) {
//         if (arr[i] <= arr[j]) {
//             temp.push_back(arr[i++]);
//         } else {
//             temp.push_back(arr[j++]);
//         }
//     }

//     while (i <= mid) {
//         temp.push_back(arr[i++]);
//     }

//     while (j <= ei) {
//         temp.push_back(arr[j++]);
//     }

//     // Copy temp vector back to arr starting at index si
//     for (int k = 0; k < temp.size(); ++k) {
//         arr[si + k] = temp[k];
//     }
// }

// void mergesort(string arr[], int si, int ei) {
//     if (si >= ei) return; // base case

//     int mid = si + (ei - si) / 2;

//     mergesort(arr, si, mid);
//     mergesort(arr, mid + 1, ei);

//     merge(arr, si, mid, ei);
// }

// void printarr(string arr[], int n) {
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

// int main() {
//     string arr[4] = {"sun", "earth", "mars", "mercury"};
//     int n = 4;

//     mergesort(arr, 0, n - 1);
//     printarr(arr, n);
//     return 0;
// }


