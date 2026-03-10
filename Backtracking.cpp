// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// void printarr(int arr[], int n) {
//     for(int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
// }

// void changearr(int arr[], int n, int i) {

//     arr[i] = i + 1;
//     changearr(arr, n, i + 1);
//     arr[i] -= 2;
// }

// int main () {
//         int arr[5] = {1,2,3,4,5,};
//         int n = 5;

//         changearr(arr, n, 0);
//         printarr(arr, n);
// }

//                                               Print subsets

// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// void printsubsets(string str, string subset) {

//     if(str.size() == 0) {
//         cout << subset << endl;
//         return;
//     }

//     char ch = str[0];

//     // yes choice
//     printsubsets(str.substr(1, str.size() - 1), subset + ch);

//     // No choice
//     printsubsets(str.substr(1, str.size() - 1), subset);
// }

// int main () {

//     string str = "abc";
//     string subset = " ";

// printsubsets(str, subset);
// return 0;
// }

//                                              Find permutations

// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

//   void permutation(string str, string ans) {
//     int n = str.size();
//     if(n == 0) {
//         cout << ans << endl;
//         return;
//     }

//     for(int i = 0; i < str.size(); i++) {
//         char ch = str[i];
//         string nextstr = str.substr(0, i) + str.substr(i+1, n-i-1);

//         permutation(nextstr, ans + ch);
//     }
//   }

// int main () {
// string str = "abc";
// string ans = "";

// permutation(str, ans);
// return 0;
// }

//                                                         Queen placing chess

#include <iostream>
#include <string>
#include <vector>
using namespace std;

void printboard(vector<vector<char>> board)
{
  int n = board.size();

  for (int i = 0; i < n; i++)
  {

    for (int j = 0; j < n; j++)
    {
      cout << board[i][j] << " ";
    }
    cout << endl;
  }
  cout << "______________________";
}

bool issafe(vector<vector<char>> &board, int row, int col)
{
  int n = board.size();

  // horizontal

  for (int j = 0; j < n; j++)
  {

    if (board[row][j] == 'Q')
    {
      return false;
    }
  }

  //     vertical

  for (int i = 0; i < row; i++)
  {

    if (board[i][col] == 'Q')
    {
      return false;
    }
  }

  //      diagonal left

  for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
  {

    if (board[i][j] == 'Q')
    {
      return false;
    }
  }

  //     diagonal  right

  for (int i = row, j = col; i >= 0 && j < n; i--, j++)
  {

    if (board[i][j] == 'Q')
    {
      return false;
    }
  }

  return true;
}

void nqueens(vector<vector<char>> board, int row)
{
  int n = board.size();

  if (row == n)
  {
    printboard(board);
    return;
  }

  for (int j = 0; j < n; j++)
  {

    if (issafe(board, row, j))
    {
      board[row][j] = 'Q';

      nqueens(board, row + 1);

      board[row][j] = '.';
    }
  }
}

int main()
{
  vector<vector<char>> board;
  int n = 4;

  for (int i = 0; i < n; i++)
  {
    vector<char> newrow;

    for (int j = 0; j < n; j++)
    {
      newrow.push_back('.');
    }
    board.push_back(newrow);
  }

  nqueens(board, 0);

  return 0;
}

//                                                                  Grid ways

// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// int gridways(int r, int c, int n, int m) {

//   if(r == n-1 && c == m-1) {  //   BC
//     return 1;
//   }

//   if(r >= n || c >= m) {
//     return 0;
//   }

// //   RIGHT

// int val1 = gridways(r, c + 1, n,m);

// //    down

// int val2 = gridways(r + 1, c, n,m);

// return val1 + val2;
// }

// int main () {
//   int n = 3;
//   int m = 3;

//   cout << gridways(0, 0, n, m);
// }

//                                                                      Sudoku game

// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// void printsudoku(int sudoku[9][9]) {

//   for(int i = 0; i < 9; i++) {
//     for(int j = 0; j < 9; j++) {
//       cout << sudoku[i][j] << " ";
//     }
//     cout << endl;
//   }
// }

// bool issafe(int sudoku[9][9], int row, int col, int digit) {

//   //         vertical

//   for(int i = 0; i <= 8; i++) {
//     if(sudoku[i][col] == digit) {
//       return false;
//     }
//   }

//   //                 horizontal

//   for(int j = 0; j <= 8; j++) {
//     if(sudoku[row][j] == digit) {
//       return false;
//     }
//   }

//   //                 3x3 grid check

//        int startrow = (row/3) * 3;
//        int startcol = (col/3) * 3;

//        for(int i = startrow; i <= startrow+2; i++) {
//         for(int j = startcol; j <= startcol+2; j++) {

//           if(sudoku[i][j] == digit) {
//             return false;
//           }
//         }
//        }
//        return true;
// }

// bool sudokusolver (int sudoku[9][9], int row, int col) {

//   if(row == 9) {
//     printsudoku(sudoku);
//     return true;
//   }

//   int nextrow = row;
//   int nextcol = col +1;

//   if(col + 1 == 9) {
//     nextrow = row + 1;
//     nextcol = 0;
//   }
//   if(sudoku[row][col] != 0) {
//     return sudokusolver(sudoku, nextrow, nextcol);
//   }

//   for( int digit = 1; digit <= 9; digit++) {

//     if(issafe(sudoku, row, col, digit)) {

//       sudoku[row][col] = digit;

//       if(sudokusolver(sudoku, nextrow, nextcol)) {
//         return true;
//       }
//          sudoku[row][col] = 0;
//     }
//   }
//   return false;
// }
// int main () {
// int sudoku[9] [9] = {{0, 0, 8, 0, 0, 0, 0, 0, 0},
//                       {4,9,0,1,5,7,0,0,2},
//                       {0,0,3,0,0,4,1,9,0},
//                        {1,8,5,0,6,0,0,2,0},
//                       {0,0,0,0,2,0,0,6,0},
//                       {9,6,0,4,0,5,3,0,0},
//                       {0,3,0,0,7,2,0,0,4},
//                       {0,4,9,0,3,0,0,5,7},
//                     {8,2,7,0,0,9,0,1,3}};

//                 sudokusolver(sudoku, 0, 0);
// }

// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// int maze( int board[4][4], string str, int row, int col) {

//   if(row == 4-1 && col == 4-1)  {
//     return 1;
//   }

//   for(int i = 0; i <= 4; i++) {
//     for(int j = 0; j <= 4; j++) {
       
//       if(col+1 = 0)
//     }
//   }

// }

// int main () {
//   int board [4][4] = {{1,0,0,0},
//                       {1,1,0,1},
//                       {1,1,0,0},
//                       {0,1,1,1}};

      
// string str;
// }

//                                                          Rat trap

// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// void helper(vector<vector<int>> &mat, int r, int c, string path, vector<string> &ans, vector<vector<bool>> &vis) {

// int n = mat.size();

// if(r < 0 || c < 0 || r >= n || c >= n || mat[r][c] == 0) {
//        return;
// }

// if(r == n-1 && c == n-1) {
//   ans.push_back(path);
//   return;
// }

//     vis[r][c] = true;

//   helper(mat, r+1,c, path+"D", ans, vis);  //  down
//   helper(mat, r-1, c, path+"U", ans, vis);  // up
//     helper(mat, r, c-1, path+"L", ans, vis);  //  left
//       helper(mat, r, c+1, path+"R", ans, vis);    //  right

//       vis[r][c] = false;
// }

// //   complete this function

// vector<string> findpath(vector<vector<int>> &mat) {
// int n = mat.size();

//   vector<string>ans;
//   string path = "";

// vector<vector<bool>> vis(n, vector<bool>(n, false));

//   helper(mat, 0, 0, path, ans, vis);

//   return ans;
// }

// int main () {
//   vector<vector<int>> mat = {{1,0,0,0},{1,1,0,0},{1,1,0,0},{0,1,1,1}};

//   vector<string> ans = findpath(mat);

//   for(string path : ans) {
//     cout << path << endl;
//   }
// }