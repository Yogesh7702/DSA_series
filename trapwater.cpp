#include <iostream>
using namespace std;

void trap (int *heights, int n) {

    int leftmax[200000];
    leftmax[0] = INT8_MIN;

    cout<<leftmax[0] <<",";

    for(int i = 1; i < n; i++) {
        leftmax[i] = max(leftmax[i-1], heights[i-1]);
        cout<<leftmax[i] <<",";
    }
    cout << endl;
}

int main () {
    int heights[7] = {4,2,0,6,3,2,5};
    int n = sizeof(heights) / sizeof(int);

    trap(heights, n);
}