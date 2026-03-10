#include <iostream>
using namespace std;


// int sum(int n) {
//     int res = 0;
//     while(n>0) {
//         res += n % 10;
//         n = n/10;
        
//     }
//     return res;
// }

// int main () {
//    int x = 123;
// int s = sum(x);

// cout<<"sum of digit is  "<<s;

// }

// int form(int x,int y)
// {
//     int res = x*x+ y*y + 2 * (x*y);
//     return res;
// }

// int main () {
//     int a = 10;
//     int b = 20;

// cout<< form(a,b);
// }

int largest(int a,int b,int c) {

    if(a >= b && a >= c) {
        return a;
    }

    else if(b >= c) {
        return b;
    }
    else{
        return c;
    }
}

int main () {
    int a = 5,b = 10,c = 15;

    cout<<largest(a, b, c);
}