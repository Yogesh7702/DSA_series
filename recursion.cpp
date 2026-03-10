//                   recurssion

// #include <iostream>
// using namespace std;

// int factorial (int n) {
//     if(n == 0) {
//         return 1;
//     }

//     return n * factorial(n-1);
// }

// int main () {
//     int ans = factorial(5);
//     cout << ans << endl;

//     return 0;
// }

//                                        print nummbers in decreassing order

// #include <iostream>
// using namespace std;

//    void print (int n) {
//     if (n == 0) {
//         return;         //   base case
//     }

//     cout << n << " ";   //  kaam
//     print(n-1);         //  faith , next call

//    }

// int main () {
//     print(5);
//     return 0;
// }

//                                        sum of n natural numbers

// #include <iostream>
// using namespace std;

// int sum (int n) {
//     if(n == 1) {
//         return 1;
//     }

//    return n + sum (n-1);
// }

// int main () {
//  cout <<  sum(5) << endl;
//  return 0;
// }

//                                        fibonacci of nth term

// #include <iostream>
// using namespace std;

// int fibonacci(int n) {
//     if(n == 0 || n == 1) {
//         return n;
//     }

//     return fibonacci(n-1) + fibonacci(n-2);
// }

// int main () {
//            cout << fibonacci(5) << endl;
//            return 0;
// }

//                                                check if array is sorted 

// #include <iostream>
// using namespace std;

// bool issorted (int arr[],int n, int i) {

//   if(i = n-1) {
//     return true;
//   }

//     if(arr[i] > arr[i+1]) {
//         return false;
//     }

//     return issorted(arr,n,i+1);
// }

// int main () {
//      int arr[5] = {1,2,3,4,5};

//      cout << issorted(arr,5,0);
//      return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int firstoccur(vector <int> arr, int i, int target){
//     if(i == arr.size()) {
//       return -1;
//     }

//     if(arr[i] == target) {
//       return i;
//     }

//      return firstoccur(arr,i+1,target);
// }

// int main () {
//   vector <int> arr = {1,2,3,3,3,4};
//   cout << firstoccur(arr,0,3);
//   return 0;
// }

//                                           print x to the power n

// #include <iostream>
// #include <vector>
// using namespace std;

// int pow(int x, int n) {
//   if(n == 0) {
//     return 1;
//   }

//   int halfpow = pow(x,n/2);
//   int halfpowsquare = halfpow * halfpow;

//   if(n % 2  != 0) {
//     //    odd
//     return x * halfpowsquare;
//   }

//   return halfpowsquare;
// }

// int main () {
//                   cout << pow(2,10) << endl;
//                   return 0;
// }

//                                                  Tiling problem   (imp)

// #include <iostream>
// #include <vector>
// using namespace std;

// int tilingproblem(int n) {   //      2xn
//       if(n == 0  || n == 1) {
//         return 1;
//       }

//       //   vertical
//       int ans1 = tilingproblem(n-1);   // 2xn-1

//       //   horizontal
//       int ans2 = tilingproblem(n-2);   //  2xn-2

//       return ans1 + ans2;
// }

// int main () {
// int n = 3;
// cout << tilingproblem(2) << endl;
// }

//                                                            remove duplicates from string

// #include <iostream>
// #include <vector>
// using namespace std;

//    void removeduplicate(string str, string ans, int i, int map[26])  {

//     if(i == str.size()) {
//       cout << "ans : " << ans << endl;
//       return;
//     }

//     char ch = str[i];
//     int mapidx = (int) (ch - 'a');

//     if(map[mapidx]) {          //   duplicate
//       removeduplicate(str, ans, i + 1, map);
//     }

//     else {           //  not duplicate
//       map[mapidx] = true;
//       removeduplicate(str, ans + str[i], i+1, map);
//     }
//    }

// int main () {
//      string str = "appnnacollege";
//      string ans = "";
//      int map[26] = {false};

//      removeduplicate(str, ans, 0, map);
//      return 0;
// }

//                                               friends pairing problem

// #include <iostream>
// #include <vector>
// using namespace std;

//  int friendspairing(int n) {
//   if(n == 1 || n == 2) {
//     return n;
//   }

//   return friendspairing(n-1) + (n-1) * friendspairing(n-2);
//  }

// int main () {
//   cout << friendspairing(4) << endl;    
// }

//                                                    Binary string problems

// #include <iostream>
// #include <vector>
// using namespace std;

// void binstring(int n, int lastplace, string ans) {
//   if(n == 0) {
//     cout << ans << endl;
//     return;
//   }

//   if(lastplace != 1) {
//     binstring(n-1, 0, ans + '0');
//     binstring(n-1, 1, ans + '1');
//   }

//   else{
//     binstring(n-1 , 0, ans + '0');
//   }
// }

// int main () {
// string ans = "";
// binstring(3, 0, ans);
// }

//                                           Linear search

// #include <iostream>
// #include <vector>
// using namespace std;

// int binarysearch(int arr[], int key, int n, int i) {

// if(i >= n) {
//   return -1;
// }

//   if(arr[i] == key ) {
//     return i;
//   }

//  return binarysearch(arr,key,n,i+1);
// }

// int main () {
//   int arr[7] = {1,2,3,4,5,6,7};
//   int key = 5, n = 7, i = 0;
  
//   int result = binarysearch(arr, key, n,i);

//     if (result != -1)
//         cout << "Key found at index: " << result << endl;
//     else
//         cout << "Key not found" << endl;

//     return 0;
// }

//                                                        binary search    (2nd method)

// #include <iostream>
// #include <vector>
// using namespace std;

//   int binsearch(int arr[], int key, int si, int ei) {
//     if(si > ei) {
//       return -1;
//     }

//     int mid = si + (ei - si) / 2;

//     if(arr[mid] == key) {
//       return mid;
//     }

//     else if(arr[mid] > key) {
//       return binsearch(arr, key , si, mid - 1);
//     }

//     else {
//       return binsearch(arr, key, mid + 1, ei );
//     }
//   }

// int main () {

//   int arr[7] = {1,2,3,4,5,6,7};
//     int key = 5, n = 7, si = 0;
//     int ei = n-1;

//     int result = binsearch(arr,key,si,ei);

//     cout << result << endl;
// }


//  #include <iostream>
//  #include <vector>
//  using namespace std;

// void alloccurence(int arr[], int key, int i, int n) {

//   if(i == n) {
//     return;
//   }

//    if(arr[i] == key) {
//     cout << i << " ";
//    }

//    alloccurence(arr, key, i + 1, n);
// }

//  int main () {
//   int arr[9] = {3,2,4,5,6,2,7,2,2};
//   int key = 2, i = 0, n = 9;

//      alloccurence(arr, key, i, n);
//  }