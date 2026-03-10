                           //     get ith bit

// #include <iostream>
// using namespace std;

// int getithbit(int num, int i) {
//     int bitmask = 1 << i;

//     if(!(num & bitmask)) {
//         return 0;
//     }   else{
//         return 1;
//     }
// }

// int main () {
//     cout << getithbit(6,2);

//     return 0;
// }

                                   //            clear ith bit

// #include <iostream>
// using namespace std;

// int setithbit(int num, int i) {
//     int bitmask = 1 << i;
//     return (num | bitmask);
// }

// int main () {
//       cout << setithbit(6,3) << endl;

//       return 0;
// }

//    #include <iostream>
//    using namespace std;

// int clearithbit(int num, int i) {
//     int bitmask = ~(1 << i);
    
//     return num & bitmask;
// }

//    int main () {
//            cout << clearithbit(6,1) << endl;
//    } 

                              //           clear bit

// #include <iostream>
// using namespace std;


//     void clearbit(int num , int i) {
//         int bitmask = (~0) << i;
//         num = num & bitmask;

//         cout << num << endl;
//     }

//    int main () {
//        clearbit(15,2);
//    }

                                 //                  count set bits

// #include <iostream>
// using namespace std;

// int countsetbits(int num) {
//     int count = 0;

//     while(num > 0) {
//         int lastdig = num & 1;
//         count += lastdig;

//         num = num >> 1;
//     }

//     cout << count <<endl;
//     return 0;
// }

// int main () {
//       countsetbits(10);
//       return 0;
// }

                            //       Fast exponentiation
   
//     #include <iostream>
//     using namespace std;
    
//    void fastexpo(int x, int n) {
//     int ans = 1;

//     while(n > 0) {
        
//         int lastbit = n & 1;
//         if(lastbit == 1) {
//             ans = ans * x;
//         }

//         x = x * x;
//         n = n >> 1;
//     }

//     cout << ans << endl;

//    }

//     int main () {
//         fastexpo(3,5);
//     }


//                                                    even or odd


//    #include <iostream>
//     using namespace std;

//     int main () {
//         int num = 8;

//         if(!(num & 1)) {
//              printf("Number is even");
//         }
//         else {
//             printf("Number is odd");
//         }
//     }