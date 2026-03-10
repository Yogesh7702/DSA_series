//   #include<iostream>
//   #include<vector>
//   using namespace std;

//   class segmenttree {
//     vector<int> tree;  //   4+n
//     int n;

//  //                                                  queries on segment tree
    
//   int rangesum(int qi, int qj, int si, int sj, int node) {
//     if(qj < si || qi > sj) {     //      no overlap
//         return 0;
//     }

//     if(si >= qi && sj <= qj) {
//         return tree[node];
//     }

//     //   partial overlap

//     int mid = si + (sj - si) / 2;

//     return rangesum(qi, qj, si, mid, 2*node+1) +  rangesum(qi, qj, mid+1, sj, 2*node+2);
//   }

//   void updateutil(int idx, int newval, int start, int end, int node) {
   
//     if(start == end) {
//         tree[node] = newval;
//         return;
//     }

//     int mid = start + (end - start) / 2;

//     if(idx >= start && idx <= mid) { //   left
//         updateutil(idx, newval, start, mid, 2*node+1);
//     }
//     else {
//         updateutil(idx, newval, mid+1, end, 2*node+2);
//     }
//     tree[node] = tree[2*node+1] + tree[2*node+2];
//   }

//     public:
//     segmenttree(vector<int> &arr) {
//         n = arr.size();
//         tree.resize(4*n);
//          buildtree(arr, 0, n-1, 0);
//     }

//     void buildtree(vector<int> &arr, int start, int end, int node) {
//         if(start == end) {
//             tree[node] = arr[start];
//             return;
//         }

//         int mid = start + (end - start) / 2;

//         buildtree(arr, start, mid, 2*node+1);  // left
//         buildtree(arr, mid+1, end, 2*node+2);

//         tree[node] = tree[2*node+1] + tree[2*node+2];
//     }

//     void printtree() {
//         for(int i = 0; i < tree.size(); i++){
//             cout << tree[i] << " ";
//         } 
//         cout << endl;
//     }


//     //                                                    update query
    
//     int rangequery(int qi, int qj) {
//         return rangesum(qi, qj, 0, n-1, 0);
//     }

//     void updatequery(int idx, int newval) {
//         updateutil(idx, newval, 0, n-1, 0);
//     }
//    };

//   int main () {
//   vector<int> arr = {1,2,3,4,5,6,7,8};

//   segmenttree st(arr);
//   cout << st.rangequery(2,5) << endl;
//   cout << st.rangequery(0,3) << endl;
//   cout << st.rangequery(6,7) << endl;

//   st.updatequery(1,3);
//   cout << st.rangequery(0,3) << endl;
//   return 0;
//   }


//                                                    Range max(creation)

 #include<iostream>
 #include<vector>
  using namespace std;

  class segmenttree{
    vector<int> tree;
    int n;

    void buildtree(vector<int> &nums, int start, int end, int node) {
         if(start == end) {
        tree[node] = nums[start];
        return;
    }
        
        int mid = start + (end - start) / 2;

        buildtree(nums, start, mid, 2*node+1);
        buildtree(nums, mid+1, end, 2*node+2);

        tree[node] = max(tree[2*node+1], tree[2*node+2]);
    }

    int maxquery(int qi, int qj, int si, int sj, int node) {
        
        if(qi > sj || qj < si) {//    no overlap
            return INT8_MIN;
        }

        if(si >= qi && sj <= qj) {   // complete
            return tree[node];
        }

        // partial
        int mid = si + (sj - si) / 2;

        int leftmax = maxquery(qi, qj, si, mid, 2*node+1);
        int rightmax = maxquery(qi, qj, mid+1, sj, 2*node+2);

        return max(leftmax, rightmax);
    }

      void updateutil(int idx, int newval, int start, int end, int node) {
        if(start == end) {
            tree[node] = newval;
            return;
        }

        int mid = start + (end - start) / 2;

        if(idx >= start && idx <= mid) {   //  left
             updateutil(idx, newval, start, mid, 2*node+1);
        }
        else{  //  right
             updateutil(idx, newval, mid+1, end, 2*node+2);
        }

        tree[node] = max(tree[2*node+1], tree[2*node+2]);
      }

  public:
        segmenttree(vector<int> &nums) {
            n = nums.size();
            tree.resize(4*n);
            buildtree(nums, 0, n-1, 0);
        }

        void printtree() {
            for(int el : tree) {
                cout << el << " ";
            }
            cout << endl;
        }

        int rangequery(int qi, int qj) {
            return maxquery(qi, qj, 0, n-1, 0);
        }

        void updatequery(int idx, int newval) {
            update(idx, newval, 0, n-1, 0);
        }
  };

  int main () {
     vector<int> nums = {6, 8,-1, 2, 17, 1, 3, 2, 4};

     segmenttree st(nums);
     st.printtree();

    cout << st.rangequery(2,5) << endl;

    st.updatequery(4, 5);
    cout << st.rangequery(0, 0) << endl;
     return 0;
  }