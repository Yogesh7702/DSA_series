// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
// vector <int> vec1 = {2,3,4,5};
// cout << vec1.size() << "\n";

// vector <int> vec2 (10,-1);
// cout << vec2.size() << "\n";

// for(int i = 0; i < vec2.size(); i++) {
//     cout << vec2[i] << " ";
// }

// cout << endl;

//                           vector implementation in mememory

// vector <int> vec;

// cout << "size : " << vec.size() << endl;
// cout << "capacity : " << vec.capacity () << endl;

// vec.push_back(4);
// cout << "size : " << vec.size() << endl;
// cout << "capacity : " << vec.capacity () << endl;

// vec.pop_back();
// cout << "size : " << vec.size() << endl;
// cout << "capacity : " << vec.capacity () << endl;
// return 0;

//                                        Pair sum

// #include <iostream>
// #include <vector>
// using namespace std;

// vector<int> pairsum(vector<int> arr, int target)
// {
//     int st = 0;
//     int end = arr.size() - 1;
//     int currsum = 0;
//     vector<int> ans;

//     while (st < end)
//     {
//         currsum = arr[st] + arr[end];
//         if (currsum == target)
//         {
//             ans.push_back(st);
//             ans.push_back(end);
//             return ans;
//         }
//         else if (currsum > target)
//         {
//             end--;
//         }
//         else
//         {
//             st++;
//         }
//     }
//     return ans;
// }


// int main()
// {
//     vector<int> vec = {2, 7, 11, 15};
//     int target = 9;

//     vector <int> ans = pairsum(vec, target);
//     cout << ans[0] << "," << ans[1] <<endl;



//     return 0;
// }

                             //  2D vector
  
#include <iostream>
#include <vector>
using namespace std;

int main () {
    vector <vector <int> > matrix = {{1,2,3}, {4,5},{6}};

    for(int i = 0; i < matrix.size(); i++) {
        for(int j = 0; j < matrix[i].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}