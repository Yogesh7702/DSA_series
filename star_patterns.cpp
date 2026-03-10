#include <iostream>
using namespace std;

// int main () {
// int n = 4;

// for(int i = 1; i<= n; i++) {

//     for(int j = 1; j <=i; j++) {
//         cout<<"* ";
//     }
//     cout<<endl;

// }
// return 0;
// }

//                           inverted stars

// int main () {
//     int n = 4;

//     for(int i = 1; i <= n; i++) {

//         for(int j = 1; j <= (n - i +1); j++) {
//             cout<<"* ";
//         }
//         cout<<endl;
//     }

// }

//                               Half pyramid

// int main () {

//     int n = 4;

//     for(int i = 1; i <= n; i++) {

//         for(int j = 1; j <= i; j++) {
//             cout<<j ;
//         }
//         cout<<endl;
//     }
// }

//                                     character pyramid

// int main () {
//     int n = 4;
//     char ch = 'A';

//     for(int i =1; i <= n; i++) {

//         for(int j = 1; j <= i; j++) {
//             cout<<ch ;
//             ch++;
//         }
//         cout<<endl;
//     }
// }

//                                        Hollow rectangle pattern

// int main ()  {

//     int n = 5;

//     for(int i = 1; i <= n; i++) {
//         cout<<"*";

//         for(int j = 1; j <= n - 1; j++) {
//             if(i == 1 || i == n) {
//                 cout<<"*";
//             }
//             else{
//                 cout<<" ";
//             }
//         }
//         cout<<"*"<<endl;
//     }
// }

//                                      Inverted and roated half pyramid

// int main () {

//     int n = 5;

//     for(int i = 1; i <= n; i++) {

//         for(int j = 1; j <= n-i; j++) {
//             cout<<" ";
//         }

//         for(int j =1; j <= i; j++) {
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

//                                                Floyds triangle

// int main () {
//     int n = 5;
//     int num = 1;

//     for(int i = 1; i <= n; i++) {

//         for(int j =1; j <= i; j++) {

//              cout<<num ;
//              num++;
//         }
//         cout<<endl;
//     }
// }

//                                                      Diamond pyramid

// int main()
// {
//     int n = 4;

//     for (int i = 1; i <= n; i++)
//     {

//         for (int j = 1; j <= n - i; j++)
//         {
//             cout << " ";
//         }
//         for (int j = 1; j <= (2 * i - 1); j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }

//     for (int i = n; i >= 1; i--)
//     {

//         for (int j = 1; j <= n - i; j++)
//         {
//             cout << " ";
//         }
//         for (int j = 1; j <= 2 * i - 1; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
// 
//                                                    Butterfly  pattern

        // int main () {
        //     int n = 4;

        //     for(int i = 1; i <= n; i++) {

        //         for(int j =1; j <= i; j++) {
        //             cout<<"*";
        //         }

        //      for(int j = 1; j <= 2*(n-i); j++) {
        //         cout<<" ";
        //      }

        //         for(int j =1; j <= i; j++) {
        //             cout<<"*";
        //         }

        //         cout<<endl;
        //     }

        //     for(int i = n; i >= 1; i--) {

        //         for(int j =1; j <= i; j++) {
        //             cout<<"*";
        //         }

        //      for(int j = 1; j <= 2*(n-i); j++) {
        //         cout<<" ";
        //      }

        //         for(int j =1; j <= i; j++) {
        //             cout<<"*";
        //         }

        //         cout<<endl;
        //     }
        // }

                                        