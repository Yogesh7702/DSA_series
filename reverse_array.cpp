#include <iostream>
using namespace std;

void printarr(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
    cout << endl;
}

int main()
{
    int arr[] = {1, 4, 79, 98, 45};
    int n = sizeof(arr) / sizeof(int);

   int start = 0 , end = n-1;

   while(start< end) 
   {
    swap(start[arr] , end[arr]) ;
    start ++;
    end --;
}

printarr(arr, n);
}