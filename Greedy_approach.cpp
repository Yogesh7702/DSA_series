// #include <iostream>
// #include <vector>
// using namespace std;

// int maxactivities(vector<int> start, vector<int> end)
// {

//     int count = 1;
//     int currendtime = end[0];

//     for (int i = 1; i < = start.size(); i++)
//     {
//         if (start[i] >= currendtime)
//         {
//             count++;
//             currendtime = end[i];
//         }
//     }
//     return count;
// }

// int main()
// {
//     vector<int> start = {1, 3, 0, 5, 8, 5};
//     vector<int> end = {2, 4, 6, 7, 9, 9};

//     cout << maxactivities(start, end) << endl;
//     return 0;
// }

//                                pairs in c++ 



// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

//    bool compare(pair<int, int> p1, pair<int, int> p2) {
//     return p1.second < p2.second;
//    }

// int main () {
//      vector<int> start = {0, 1, 2};
//       vector<int> end = {9, 2, 4};

//       vector<pair<int , int>> activity(3, make_pair(0,0));

//       activity[0] = make_pair(0,9);
//       activity[1] = make_pair(1,2);
//       activity[2] = make_pair(2,4);

//       sort(activity.begin(), activity.end(), compare);

//       for(int i = 0; i < activity.size(); i++) {
//         cout << activity[i].first << " " << activity[i].second << endl;
//       }
//       return 0;
// }


//                                     fractional knapsack

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

//   bool compare(pair<double, int> p1, pair<double, int> p2) {
//     return p1.first > p2.first;      //   descending based on ratio
//   }

//   int factorialknapsack(vector<int> val, vector<int> wt, int w) {
//     int n = val.size();
//     vector<pair<double, int>> ratio(n, make_pair(0.0, 0));           //    pair(ratio, idx)  -> (double, int)

//     for(int i = 0; i < n; i++) {
//         double r = val[i] / (double)wt[i];
//         ratio[i] = make_pair(r, i);         

//     }

//     sort(ratio.begin(), ratio.end(), compare) ;
//     int ans = 0;

//     for(int i = 0; i < n; i++) {
//         int idx = ratio[i].second;

//         if(wt[idx] <= w) {
//             ans += val[idx];
//             w -= wt[idx];
//         }

//         else{
//             ans += ratio[i].first * w;
//             w = 0;
//             break;
//         }
//     }

//     cout << "max vlaue = " << ans << endl;
//     return ans;
//   }

//   int main() {
//     vector<int> val = {60,100,120};
//     vector<int> wt = {10,20,30};
//     int w = 50;

//     factorialknapsack(val, wt, w);
//     return 0;
//   }


//                                              min absolute difference




// #include <iostream>
// #include <algorithm>
// #include <vector>
// using namespace std;

// int main () {
//     vector<int> A = {4,1,8,7};
//     vector<int> B = {2,3,6,5};

//     sort(A.begin(), A.end());
//     sort(B.begin(), B.end());

//     int absdiff = 0;

//     for(int i = 0; i < A.size(); i++) {
//       absdiff += abs(A[i] - B[i]);
//     }

//     cout << "min abs diff = " << absdiff << endl;
//     return 0;
// }



//                                                max chain length



//  #include <iostream>
// #include <algorithm>
// #include <vector>
// using namespace std;


//   bool compare (pair<int, int> p1, pair<int, int> p2) {
//     return p1.second < p2.second;
//   }

//    int maxchainlength(vector<pair<int, int>> pairs) {
//     int n = pairs.size();

//     sort(pairs.begin(), pairs.end(), compare);
//     int ans = 1;
//     int currend = pairs[0].second;

//     for(int i = 1; i < n; i++) {
//       if(pairs[i].first > currend) {
//         ans++;
//         currend = pairs[i].second;
//       }
//     }

//     cout << "max chain length = " << ans << endl;
//     return ans;
//    }

// int main () {

//   int n = 5;
//   vector<pair<int, int>> pairs(n, make_pair(0,0));
//    pairs[0] = make_pair(5,24);
//    pairs[0] = make_pair(39,60);
//    pairs[0] = make_pair(5,28);
//    pairs[0] = make_pair(27,40);
//    pairs[0] = make_pair(50,90);

//    maxchainlength(pairs);
// }


//                                                     indian coins


// #include <iostream>
// #include <algorithm>
// #include <vector>
// using namespace std;

//   int getminchange(vector<int> coins, int v) {
//     int ans = 0;
//     int n = coins.size();

//     for(int i = n-1; i >= 0 && v > 0; i--) {

//       if(v >= coins [i]) {
//         ans += v / coins[i];
//         v = v % coins[i];
//       }
//     }

//     cout << "min coins for change = " << ans << endl;
//     return ans;
//   }

// int main () {

//   vector <int> coins = {1, 2, 5, 10, 20, 50, 100, 500, 2000};
//   int v = 1099;

//   getminchange(coins, v);
//   return 0;
// }


//                                                  job sequencing problem


#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

class job {
public:
    int idx;
    int deadline;
    int profit;

    job(int idx, int deadline, int profit) {
        this->idx = idx;
        this->deadline = deadline;
        this->profit = profit;
    }
};

int maxprofit(vector<pair<int, int>> jobpairs) {
    int n = jobpairs.size();
    vector<job> joblist;

    for(int i = 0; i < n; i++) {
        joblist.emplace_back(i, jobpairs[i].first, jobpairs[i].second); // idx, deadline, profit
    }

    sort(joblist.begin(), joblist.end(), [](job &a, job &b) {
        return a.profit > b.profit;  // sort based on profit
    });

    int profit = 0;
    int safedeadline = 1;

    for(int i = 0; i < n; i++) {
        if(joblist[i].deadline >= safedeadline) {
            cout << "selecting job " << joblist[i].idx << endl;
            profit += joblist[i].profit;
            safedeadline++;
        }
    }

    cout << "max profit from jobs : " << profit << endl;
    return profit;
}

int main() {
    int n = 4;
    vector<pair<int, int>> jobs(n, make_pair(0,0));

    jobs[0] = make_pair(4, 20);
    jobs[1] = make_pair(1, 10);
    jobs[2] = make_pair(1, 40);
    jobs[3] = make_pair(1, 30);

    maxprofit(jobs);
    return 0;
}