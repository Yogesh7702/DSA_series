// #include <iostream>
// #include < vector>
// using namespace std;

// int main () {
//     priority_queue<int> pq;

//     pq.push(5);
//      pq.push(10);
//      pq.push(9);
//      pq.push(7);
//      pq.push(3);

//      while(!pq.empty()) {
//         cout << "top : " << pq.top() << endl;
//         pq.pop();
//      }
//      return 0;
// }


//                                            Push in heap


// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// class Heap {
//    vector<int> vec;     //   CBT
//    public:

//    void push(int val) {

//       //  step 1
//     vec.push_back(val);

//       //  fix heap

//     int x = vec.size() -1;
//     int par = (x-1) / 2;

//     while(par >= 0 && vec[x] > vec[par]) {
//       swap(vec[x], vec[par]);
//       x = par;
//       par = (x - 1) /2;
//     }
//    }
//   }

//                                               pop function
   
//      void heapify(int i) {                   fix a heap
//       if(i >= vec.size()) {

//       }

//       int l = 2*i + 1;
//       int r = 2*i + 2;

//       int maxi = i;
//       if(r < vec.size() && vec[l] > vec[maxi]) {
//         maxi = l;
//       }

//       if(r < vec.size() && vec[r] > vec[maxi]) {
//         maxi = r;
//       }

//       swap(vec[i], vec[maxi]);

//       if(maxi != i) {
//         heapify(maxi);
//       }
//      }

//    void pop() {
//     //  step 1
//     swap(vec[0], vec[vec.size() - 1]);

//     //  step 2
//     vec.pop_back();

//     //  step 3
//      heapify(0);
//    }

//    int top () {
//    return vec[0];     // highest priority
//    }

//    bool empty() {
//     return vec.size() == 0;
//    }
// };

// int main () {
//    Heap heap;

//    heap.push(50);
//    heap.push(10);
//    heap.push(100);

//    cout << "Top =" << heap.top() << endl;

//    heap.pop();

//    cout << "top = " << heap.top() << endl;
//    return 0;
// }


//

// #include <iostream>
// #include <vector>
// #include <string>
// #include <queue>
// using namespace std;

//   class student {       //    "<"   operator overload
//     public:
//     string name;
//     int rank;

//     student (string name, int rank) {
//       this -> name = name;
//       this -> rank = rank;
//     }

//     bool operator < (const student &obj) const {
//       return this -> rank < obj.rank;       //    min heap
//     }
//   };


//   //     pair

//   struct comparepair{
//     bool operator () (pair <string,int> &p1, pair <string,int> &p2) {
//           return p1.second > p2.second;
//     }
//   };

//  int main()  {
  // priority_queue<student> pq;

  // pq.push(student("aman", 500));
  // pq.push(student("bhumika", 1000));
  // pq.push(student("chetan", 2000));

  // while(!pq.empty()) {
  //   cout << "top =" << pq.top().name << "," << pq.top().rank << endl;
  //   pq.pop();
  // }
  // return 0;


 //                                                         priority queue with pair

//    priority_queue<pair<string, int>, vector<pair<string, int>>, comparepair> pq{

//   pq.push(make_pair("aman", 500));
//   pq.push(make_pair("bhumika", 1000));
//   pq.push(make_pair("chetan", 2000));

//   while(!pq.empty()) {
//     cout << "top = " << pq.top().first << "," << pq.top().second << endl;
//     pq.pop();
//   }
//   return 0;
//  }


//   #include <iostream>
// #include <vector>
// #include <string>
// #include <queue>
// using namespace std;

//   //                                            Heapify


//   void heapify(int i, vector<int> &arr, int n) {
//     int left = 2 * i + 1;
//     int right = 2 * i + 2;
//     int maxi = i;

//     if(left < n && arr[left] < arr[maxi]) {
//       maxi = left;
//     }

//     if(right < n && arr[right] < arr[maxi]) {
//       maxi = right;
//     }

//     if(maxi != i) {
//       swap(arr[i], arr[maxi]);
//       heapify(maxi, arr, n);
//     }
//   }

// //                                            Heapsort

//   void heapsort(vector<int> arr) {
//     int n = arr.size();

//     //step 1 : build maxheap

//     for(int i = n/2 - 1; i >= 0; i--) {
//       heapify(i, arr, n);
//     }

//     //step2 : taking elements to correct pos

//     for(int i = n - 1; i >= 0; i--) {
//       swap(arr[0],arr[i]);
//       heapify(0,arr,i);
//     }
//   }

// int main() {
//   vector<int> arr = {1,4,2,5,3};
//   heapsort(arr);

//   for(int i = 0; i < arr.size(); i++) {
//     cout << arr[i] << " ";
//   }
//   cout << endl;

  
// }


 #include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

 class car {
  public:
  int idx;
  int distsq;

  car(int idx, int distsq) {
    this -> idx = idx;
    this -> distsq = distsq;
  }

  bool operator < (const car &obj) const {
    return this -> distsq < obj.distsq; // min heap
  }
  };

  void nearbycars(vector<pair<int,int>> pos, int k) {
    vector<car> cars;

    for(int i = 0; i < pos.size(); i++) {
      int distsq = (pos[i].first * pos[i].first) + (pos[i].second * pos[i].second);
      cars.push_back(car(i, distsq));
    }

    priority_queue<car> pq(cars.begin(), cars.end());  // 0(n)

    for(int i = 0; i < k; i ++) {
      cout << "car " << pq.top().idx << endl;
      pq.pop();
    }
  }

int main() {

   vector<pair<int, int>> pos;

   pos.push_back(make_pair(3,3));
   pos.push_back(make_pair(5,-1));
   pos.push_back(make_pair(-2,4));

   int k = 2;

   nearbycars(pos, k);
   return 0;
}

//                                            connect N ropes

// #include <iostream>
// #include <vector>
// #include <string>
// #include <queue>
// using namespace std;

//  int connectnropes(vector<int> &arr) {
//   priority_queue<int, vector<int>, greater<int>> pq(ropes.begin(), ropes.end());     //  0(n)
//   int cost = 0;

//   while(pq.size() > 1) {
//     int min1 = pq.top();
//     pq.pop();

//     int min2 = pq.top();
//     pq.pop();

//     cost += min1 + min2;
//     pq.push(min1 + min2);
//   }

//   cout << "Total cost = " << cost << endl;
//   return cost;
//  }

// int main() {
//   vector<int> ropes = {4,3,2,6};
//   connectnropes(ropes);
//   return 0;
// }


//                                              Weakest soldier


// #include <iostream>
// #include <vector>
// #include <string>
// #include <queue>
// using namespace std;

//   class row {
//      public:
//      int count;   //   soldier count
//      int idx;

//      row(int count, int idx) {
//       this -> count = count;
//       this -> idx = idx;
//      }

//      bool operator < (const row &obj) const { 
//       if(this -> count == obj.count) {
//         return this -> idx > obj.idx;  //  min heap
//       }
//       return this -> count > obj.count;
//      }
//     };

//     void weakestsolider(vector<vector<int>> matrix, int k) {
//       vector<row> rows;

//       for(int i = 0; i < matrix.size(); i++) {
//         int count = 0;
         
//         for(int j = 0; j < matrix[i].size() && matrix[i][j] == 1; j++) {
//           count ++;
//         }
//         rows.push_back(row(count,i));
//       }

//       priority_queue<row> pq(rows.begin(), rows.end());

//       for(int i = 0; i < k; i++) {
//         cout << "Row " << pq.top().idx << endl;
//         pq.pop();
//       }
//     }

// int main () {
//   vector<vector<int>> matrix = {
//     {1,0,0,0},
//     {1,0,0,0},
//     {1,1,1,1},
//     {1,0,0,0}
//   };

//   weakestsolider(matrix, 2);
//   return 0;
// }


//                                           Sliding window


#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

 void slidingwindowmax(vector<int>arr, int k) {
  priority_queue<pair<int, int>>pq;

  // 1st window

  for(int i = 0; i < k; i++) {
    pq.push(make_pair(arr[i], i));
  }

  cout << "output : " << pq.top().first << " ";

  for(int i = k; i < arr.size(); i++) {
    while(!pq.empty() && pq.top().second <= (i - k)) {
      pq.pop();  // remove elements that are out of the window
    }

    pq.push(make_pair(arr[i], i));
    cout << pq.top().first << " ";
  }
  cout << endl;
 }

int main () {
  vector<int> arr = {1,3,-1,-3,5,3,6,7};
  int k = 3;

  slidingwindowmax(arr, k);
  return 0;
}