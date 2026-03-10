 //  spiraal matrix

#include <iostream>
using namespace std;

void spiralmatrix(int mat[][4], int n, int m)
{
    int srow = 0, scol = 0;
    int erow = n - 1, ecol = n - 1;

    while (srow <= erow && scol <= ecol)
    {
        // top
        for (int j = scol; j <= ecol; j++)
        {
            cout << mat[srow][j] << " ";
        }

        //                    right
        for (int i = srow + 1; i <= erow; i++)
        {
            cout << mat[i][ecol] << " ";
        }

        // bottom
        for (int j = ecol - 1; j >= scol; j--)
        {
            cout << mat[erow][j] << " ";
        }

        // left
        for (int i = erow - 1; i >= srow + 1; i--)
        {
            cout << mat[i][scol] << " ";
        }

        srow++;
        scol++;
        erow--;
        ecol--;
    }
}

int main()
{

    int matrix[4][4] ={ {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12},
    {13, 14, 15, 16}};

        spiralmatrix(matrix ,4,4);
}

//                                                            Diagonal sum

// #include <iostream>
// using namespace std;

// int diagonalsum(int mat[][4], int n)
// {
//     int sum = 0;

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < n; j++)
//         {
//             if (i == j)
//             {
//                 sum += mat[i][j];
//             }
//             else if (j == n - i - 1)
//             {
//                 sum += mat[i][j];
//             }
//         }
//     }

//     cout <<"sum = " << sum <<endl;
// }

// //                        time complexity logic
// //  0(N)
// //
// //      for(int  i = 0; i<n; i++){
// //       sum += mat[i][i];   //pd
// //   
// //     if(j != n-i-1) {
// //        sum += mat[i] [n-i-1];   //sd
// //     }
// //   }
// int main()
// {
//     int matrix[4][4] = {{1, 2, 3, 4},
//                         {5, 6, 7, 8},
//                         {9, 10, 11, 12},
//                         {13, 14, 15, 16}};

//        diagonalsum(matrix, 4);                 
//  }

                      //sorted matrix
    // #include <iostream>
    // using namespace std;

    // bool search (int mat[] [4], int n, int m, int key) {
    //     int i = 0, j = m-1;

    //     while(i < n && j >= 0){
    //         if(mat [i] [j] == key) {
    //              cout << "found at cell (" << i << "," << j << ")\n";
    //              return true;
    //         }
    //         else if(mat [i][j] > key) {
    //             //left
    //             j--;
    //         }
    //         else{
    //             //down
    //             i++;
    //         }
    //     }
    //     cout << "key not found\n";
    //     return false;
    // }
    
    // int main () {
    //     int matrix [4][4] = {{10, 20, 30, 40},
    //                          {15,25,35,45},
    //                          {27, 29, 37, 48},
    //                         {32,33,39,50}};
           
    //     search(matrix, 4,4,33);
    //     return 0;
    // }

//     #include <iostream>
//     using namespace std;

//    void find(int mat [] [3], int n,int m,int key){
//         int count = 0;

//         for(int i = 0; i < n; i++){
//             for(int j = 0; j < m; j++) {
                
//                 if(key == mat[i][j]){
//                     count++;
//                 }
//             }
//         }
//         cout << count << endl;
//    } 

//     int main () {
//               int matrix [2][3] = {{4,7,8},
//                                     {8,8,7}};

//             find(matrix,2,3,7);
//     }

                                                 //    sum of 2 indices

// #include <iostream>
// using namespace std;

//       void sum(int mat[] [3], int n, int m) {
//         int sum = 0;

//       for(int i = 0; i < n; i++) {

//         for(int j = 0; j < m; j++)
//         if(i == 1){
//             sum += mat[i][j];
//         }
//       }
//       cout << sum <<endl;
//       }

// int main () {
//     int nums[3][3]={{1,4,9},{11,4,3},{2,2,3}};

//     sum(nums,3,3);
// }

#include <iostream>
using namespace std;

int main () {
  
}