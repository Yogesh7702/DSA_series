#include <iostream>
using namespace std;

int main () {

    int fact =1;
    int num;

    // cout<<"Enter the number " << endl;
    cin >> num;

    for(int i = 1; i <= num; i++) {
        fact *= i; 
    }
    cout<<"Factorial is: " <<fact << endl;
}