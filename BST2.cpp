#include <iostream>
#include <vector>
using namespace std;

class node {
    public:
    int data;
    node* left;
    node* right;

    node(int data) {
        this -> data = data;
        left =right = NULL;
    }
};

  node* buildbstsorted(int arr[], int st, int end) {

   if(st > end) {
    return NULL;
   }

    int mid = st + (end - st) / 2;
    node * curr = new node(arr[mid]);

    curr -> left = buildbstsorted(arr, st, mid - 1);
    curr -> right = buildbstsorted(arr, mid+1, end);

    return curr;
  }

  void preorder(node* root) {
    if(root == NULL) {
        return;
    }

    cout << root -> data << " ";
    preorder(root -> left);
    preorder(root -> right);
  }

  //                                                    Largest BST in a Binary Tree


  class info {
    public:
    bool isbst;
    int min;
    int max;
    int sz;

    info(bool isbst, int min, int max, int sz) {
      this -> isbst = isbst;
      this -> min  = min;
      this -> max = max;
      this -> sz = sz;
    }
  };

  static int maxsize;

  info* largestbst(node* root ) {

   if(root == NULL) {
    return NULL;
   }

   if(root -> left == NULL && root -> right == NULL) {
    return new info(true, root -> data, root -> data, 1);
   }

    info * leftinfo = largestbst(root -> left);
    info * rightinfo = largestbst(root -> right);

    int currmin = min(root -> data, min(leftinfo -> min, rightinfo -> min));
    int currmax = max(root -> data, max(leftinfo -> max, rightinfo -> max));
    int currsz = leftinfo -> sz + rightinfo -> sz + 1;

    if(leftinfo -> isbst && rightinfo -> isbst
       &&  root -> data > leftinfo -> max
       &&  root -> data < rightinfo -> min) {
        
        maxsize = max(maxsize, currsz);
        return new info(true, currmin, currmax, currsz);
       }

       return new info(false, currmin, currmax, currsz);
  }


int main () {
  //   int arr [7] = {3,4,5,6,7,8,9};

  //  node* root = buildbstsorted(arr, 0, 6);
  //  preorder(root);
  //  cout << endl;

//                                               Largest BST

   node* root = new node(50);
   root -> left = new node(30);
   root -> left -> left = new node(5);
   root -> left -> right = new node(20);

   root -> right = new node(60);
   root -> right -> left = new node(45);
   root -> right -> right = new node(70);
   root -> right -> right -> left = new node(65);
   root -> right -> right -> right = new node(80);

   largestbst(root);
   cout << "max size :  " << maxsize << endl;

    return 0;
}