  // #include <iostream>
  // #include <vector>
  // using namespace std;

//                                               Memoization

  // int fibdp(int n,vector<int> &f) {
  //   if (n == 0 || n == 1) {
  //       return n;
  //   }

  //   if(f[n] != -1) {
  //   return f[n];
  //   }
  //   f[n] =  fibdp(n-1,f) + fibdp(n - 2, f);
  //   return f[n];
  // }


  //                                              Tabulation

  // int fibtab(int n) {
  //   vector<int> fib(n+1, 0);
  //   fib[0] = 0;
  //   fib[1] = 1;

  //   for(int i = 2; i <= n; i++) {
  //     fib[i] = fib[i-1] + fib[i-2];
  //   }
  //   return fib[n];
  // }

  //                                                stairs wy count


  // int countwaysmem(int n, vector<int> &dp) {   // memoization
  //   if(n == 0 || n == 1) {
  //     return 1;
  //   }

  //   if(dp[n] != -1) {
  //     return dp[n];
  //   }

  //   dp[n] = countwaysmem(n-1, dp) + countwaysmem(n-2, dp);
  //   return dp[n];
  // }


  // int countwaystab(int n) {
  //   vector<int> dp(n+1, 0);
  //   dp[0] = 1;
  //   dp[1] = 1;
    
  //   for(int i = 2; i <= n; i++) {
  //     dp[i] = dp[i-1] + dp[i-2];
  //   }

  //   return dp[n];
  // }
                                 
  // int main () {
  //   int n = 5;
  //   // vector<int> dp(n+1, -1);
  //   cout << countwaystab(n) << endl;

  //   return 0;
  // }

  
  //                                                  0-1 knapsack(recurssion)


  // #include <iostream>
  // #include <vector>
  // using namespace std;

  // int knapsackrec(vector<int> val, vector<int> wt, int w, int n, vector<vector<int>> &dp) {
  //   if(n == 0 || w == 0) {
  //     return 0;
  //   }

  //   if(dp[n][w] != -1) {
  //     return dp[n][w];
  //   }

  //   int itemwt = wt[n-1];
  //   int itemval =  val[n-1];

  //   if(itemwt <= w) {
  //     //  include
  //     int ans1 = knapsackrec(val, wt, w-itemwt, n-1, dp) + itemval;

  //     //   exlude
  //     int ans2 = knapsackrec(val, wt, w, n-1, dp);

  //      dp[n][w] =  max(ans1, ans2);
  //   }
  //   else{
  //     //  exlude
  //    dp[n][w] =  knapsackrec(val, wt, w, n-1, dp);
  //   }
  //     return dp[n][w];
  // }

  //                                                   Tbulation

  //  int knapsacktab(vector<int> val, vector<int> wt, int w, int n) {
  //   vector<vector<int>> dp(n+1, vector<int>(w+1, 0));

  //   for(int i = 1; i < n+1; i++) {
  //     for(int j = 1; j < w+1; j++) {
  //       int itemwt = wt[i-1];
  //       int itemval = val[i-1];

  //       if(itemwt <= j) {
  //         dp[i][j] = max(itemval + dp[i-1][j-itemwt], dp[i-1][j]);
  //       }
  //       else{
  //         dp[i][j] = dp[i-1][j];
  //       }
  //     }
  //   }
  //   return dp[n][w];
  //  }

  // int main() {
  //   vector<int> val = {15, 14, 10, 45, 30};
  //   vector<int> wt = {2, 4, 1, 3, 4};
    // int w = 7;
    // int n = 5;

    // vector<vector<int>> dp(n + 1, vector<int>(w+1, -1));    //   memoization
    // cout << knapsackrec(val, wt, w, n, dp) << endl;

//                     by tabulation

  //   cout << knapsacktab(val, wt, w, n) << endl;

  //   return 0;
  // }


  //                                                   Target sum subset


  // #include <iostream>
  // #include <vector>
  // using namespace std;

  // bool targetsum(vector<int> nums, int target) {
  //   int n = nums.size();
  //   vector<vector<int>> dp(n+1, vector<int>(target+1, 0));

  //   for(int i = 1;  i <= n; i++) {
  //     for( int j = 1; j <= target; j++) {
  //       if(nums[i-1] <= j) {
  //       dp[i][j] = max(nums[i-1] + dp[i-1][j-nums[i-1]], dp[i-1][j]);
  //     }
  //     else{
  //       dp[i][j] = dp[i-1][j];
  //     }
  //   }
  // }

  //   for(int i = 0; i <= n; i++) {
  //     for(int j = 0; j <= target; j++) {
  //       cout << dp[i][j] << " ";
  //     }
  //     cout << endl;
  //   }
  //   return dp[n][target] == target;
  // }


  // int main () {
  //  vector<int> nums = {4,2,7,1,3};
  //  int target = 10;

  //   cout << targetsum(nums, target);
  // return 0;
  // }


  //                                               rod cutting

  //  #include <iostream>
  // #include <vector>
  // #include <string>
  // using namespace std;

  // int rodcutting(vector<int> price, vector<int>length, int rodlen) {
  //   int n = length.size();

  //  vector<vector<int>> dp(n+1,vector<int>(rodlen+1, 0));

  //  for(int i = 1; i < n+1; i++) {
  //   for(int j=1; j < rodlen+1;j++) {
  //     if(length[i-1] <= j) {
  //       dp[i][j] = max(price[i-1] + dp[i][j-length[i-1]], dp[i-1][j]);
  //     }
  //       else{
  //         dp[i][j] = dp[i-1][j];
  //       }
  //   }
  //  }
  //  return dp[n][rodlen];
  // }

  // int main() {
  //   vector<int> price = {1,5,8,9,10,17,17,20};
  //   vector<int>length = {1,2,3,4,5,6,7,8};
  //   int rodlen = 8;

  //   cout << rodcutting(price, length, rodlen);
  // }

  
//                                                    Longest common subsequences


//  #include <iostream>
//   #include <vector>
//   #include <string>
//   using namespace std;

//   int lcrec(string str1, string str2) {
//     int n = str1.size();
//     int m = str2.size();


//     if(str1[n-1] == str2[m-1]) {
//       return lcrec(str1.substr(0, n-1), str2.substr(0, m-1));
//     }
//     else{
//       int ans1 = lcrec(str1.substr(0, n-1), str2);
//       int ans2 = lcrec(str1, str2.substr(0, m-1));

//       return max(ans1, ans2);
//     }
//   }

//   int main () {
//    string str1 = "abcdge";
//    string str2 = "abedg";

//    cout << lcrec(str1, str2) << endl;
   
//    return 0;
//   }


//                                                      Longest common substring


  // #include <iostream>
  // #include <vector>
  // #include <string>
  // using namespace std;

  //  int longestcommonsubstr(string str1, string str2) {
  //   int n = str1.size();
  //   int m = str2.size();
  //   int ans = 0;

  //   vector<vector<int>> dp(n+1, vector<int>(n+1, 0));

  //   for(int i = 1; i < n+1; i++) {
  //     for(int j = 1; j < n+1; j++) {
  //       if(str1[i-1] == str2[j-1]) {
  //         dp[i][j] = 1 + dp[i-1][j-1];
  //          ans = max(ans, dp[i][j]);
  //       }
  //       else{
  //         dp[i][j] = 0;
  //       }
  //     }
  //   }
  //   return ans;
  //  }

  // int main () {
  //   string str1 = "abcde";
  //   string str2 = "abgce";

  //   cout << longestcommonsubstr(str1, str2) << endl;

  //   return 0;
  // }


  //                                                    Catlan's


   #include <iostream>
  #include <vector>
  #include <string>
  using namespace std;

  // int catlanrec(int n) {
  //   if(n == 0 || n == 1) {
  //     return 1;
  //   }

  //   int ans = 0;

  //   for(int i = 0; i < n; i++) {
  //     ans += catlanrec(i) * catlanrec(n - i - 1);
  //   }
  //   return ans;
  // }


  // int catlanmem(int n, vector<int> &dp)  {
  //   if(n == 0 || n == 1) {
  //     return 1;
  //   }

  //   if(dp[n] != -1) {
  //     return dp[n];
  //   }

  //   int ans = 0;

  //   for(int i = 0; i < n; i++) {
  //     ans += catlanmem(i, dp) * catlanmem(n - i - 1, dp);
  //   }
  //   return dp[n] = ans;
  // }

   int catlantab(int n) {
    vector<int> dp(n+1, 0) ;
    dp[0] = dp[1] = 1;

    for(int i = 2; i <= n; i++) {
      for(int j = 0; j < i; j++) {
        dp[i] += dp[j] * dp[i- j - 1];
      }
    }
    return dp[n];
   }


  int main () {
    int n = 6;
    vector<int> dp(n+1, -1);

   for(int i = 0; i <= n; i++) {
    cout << catlantab(i) << " ";
   }
   cout<< endl;

  //  cout << catlanmem(n, dp) << endl;

   return 0;
  }