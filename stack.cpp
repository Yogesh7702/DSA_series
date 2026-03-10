// #include <stdio.h>
// #include <iostream>
// #include <vector>
// #include <string>
// #include <list>
// using namespace std;

//     using vector clss

// template < class T>
// class stack
// {
//     vector<T> vec;

// public:
//     void push(T val)
//     {
//         vec.push_back(val);
//     }

//     void pop()
//     {
//         vec.pop_back();
//     }

//     T top()
//     {
//         int lastidx = vec.size() - 1;
//         return vec[lastidx];
//     }

//     bool isempty()
//     {
//         return vec.size() == 0;
//     }
// };



//      using linked list by STL

//     template <class T>
//     class stack {
//         list<T> ll;

//         public:

//         void push(T val) {
//             ll.push_front(val);
//         }

//         void pop () {
//             ll.pop_front();
//         }

//         T top () {
//             return ll.front();
//         }

//         bool isempty () {
//             return ll.size() == 0;
//         }
//     };
// int main()
// {
//     stack <int>s;     //   can make char and string also

//     s.push(3);
//     s.push(2);
//     s.push(1);

//     while (!s.isempty())
//     {
//         cout << s.top() << " ";
//         s.pop();
//     }
//     cout << endl;
//     return 0;
// }


//             using linked list without stl


//  template <class T>
//     class node {

//         public:
//         T data;
//         node* next;



//        node(T val) {
//         data = val;
//         next = NULL;

//        }
//     };

//       template<class T>
//       class stack {
//         node<T>* head; 

//         public:
//         stack() {
//             head = NULL;
//         }

//         void push(T val) {
//             node<T>* newnode = new node<T>(val);

//             if(head == NULL) {
//                 head = newnode;
//             }
//             else {
//                 newnode -> next = head;
//                 head = newnode;
//             }
//         }

//         void pop() {
//             node<T>* temp = head;
//             head = head -> next;
//             temp -> next = NULL;
//             delete temp;
//         }

//         T top() {
//             return head -> data;
//         }

//         bool isempty() {
//             return head == NULL;
//         }
//       };

      
// int main()
// {
//     stack <int>s;     //   can make char and string also

//     s.push(3);
//     s.push(2);
//     s.push(1);

//     while (!s.isempty())
//     {
//         cout << s.top() << " ";
//         s.pop();
//     }
//     cout << endl;
//     return 0;
// }


//                    push at bottom


// #include <iostream>
// #include <vector>
// #include <stack>
// using namespace std;

//    void pushatbottom(stack<int> &s, int val) {

//     if(s.empty()) {
//         s.push(val);
//         return;
//     }

//     int temp = s.top();
//     s.pop();
//     pushatbottom(s, val);
//     s.push(temp);
//    }


//    //             reverse the string


//    string reversestring(string str) {      // 0(N)
//     string ans;
//     stack <char> s;

//     for(int i = 0; i < str.size(); i++) {
//         s.push(str[i]);
//     }

//     while(!s.empty()) {
//         char top = s.top();
//         ans += top;
//         s.pop();
//     }
//     return ans;
//    }


//                                     stock span problem


//    void stockproblem(vector<int> stock, vector<int> span) {
//     stack<int> s;
//     s.push(0);
//     span[0] = 1;
//     stock[s.top()];

//     for(int i = 1; i < stock.size(); i++) {
//         int currprice = stock[i];

//         while(!s.empty() && currprice >= stock[s.top()]) {
//             s.pop();
//         }

//         if(s.empty()) {
//             span[i] = i + 1;
//         }
//         else{
//             int prevhigh = s.top();
//             span[i] = i - prevhigh;
//         }
//         s.push(i);
//     }

//     for(int i = 0; i < span.size(); i++) {
//         cout << span[i] << " ";
//     }
//     cout << endl;
// }




//                                           next greater element


//     void nextgreater(vector<int> arr, vector<int> ans) {

//         stack<int> s;
//         int idx = arr.size() - 1;
//         ans[idx] = -1;
//         s.push(arr[idx]);

//         for(idx = idx - 1; idx >= 0; idx--) {
//             int curr = arr[idx];
//             while(!s.empty() && curr >= s.top()) {
//                 s.pop();
//             } 

//             if(!s.empty()) {
//                 ans[idx] = -1;
//             }
//             else{
//                 ans[idx] = s.top();
//             }

//             s.push(curr);
//         }

//         for(int i = 0; i < ans.size(); i++) {
//             cout << ans[i] << " ";
//         }
//         cout << endl;
//     }

//    int main () {
    // stack<int> s;
    
    // s.push(1);
    //  s.push(2);
    //   s.push(3);

    //    pushatbottom(s, 4);

    //   while(!s.empty()) {
    //     cout << s.top() << " ";
    //     s.pop();
    //   }

    //   cout << endl;



    // string str = "abcd";
    // cout  << reversestring(str) << endl;



    //             stock 


    // vector<int> stock = {100,80,60,70,60,85,100};
    // vector<int> span (stock.size(), 0);

    // stockproblem(stock, span);

//                           next greater element


//    vector<int> arr = {6,8,0,1,3};
//    vector<int> ans = {0,0,0,0,0};

//    nextgreater(arr, ans);
//        return 0;
//    }



//                                      valid parentheses



  #include <iostream>
  #include <stack>
  #include <string>
  #include <vector>
  using namespace std;

//   bool isvalid(string str) {
//      stack<char> s;

//      for(int i = 0; i < str.size(); i++) {
//         char ch = str[i];

//             if(ch == '(' || ch == '[' || ch == '{') {
//             s.push(ch);
//         }

//         else{
//             if(s.empty()) {
//                 return false;
//             }

//             //  match

//             int top = s.top();
//             if((top == '(' && ch == ')') ||
//                 (top == '[' && ch == ']')  ||
//                (top == '{' && ch == '}') )   {
//                 s.pop();
//                }

//                else{
//                 return false;
//                }
//         }
//      }

//      return s.empty();
//   }


//                                  Duplicate parentheses


    // bool isduplicate(string str) {
    //     stack<char> s;

    //     for(int i = 0; i < str.size(); i++) {
    //         char ch = str[i];

    //         if(ch != ')') {       // non closing
    //             s.push(ch);
    //         }

    //         else{
    //             if(s.top() == '(')  {
    //                 return false;    // Duplicate
    //             }

    //             while (s.top() != '(') {
    //                 s.pop();
    //             }
    //             s.pop();
                
    //         }
    //     }
    //     return false;
    // }


    //                 max area histogram



    void maxareahistogram(vector<int> height) {
        int n = height.size();
        vector<int> nsl(n);
        vector<int> nsr(n);
        stack<int> s;
  

    //    next smaller left

        nsl[0] = -1;
        s.push(0);
        for(int i = 1; i < height.size(); i++) {
            int curr = height[i];
            while(!s.empty() && curr <= height[s.top()]) {
                s.pop();
            }

            if(s.empty()) {
                nsl[i] = -1;
            }

            else{
                nsl[i] = s.top();
            }
            s.push(i);
        }
        while(!s.empty())  {
            s.pop();
        }

//                         next smaller right

     
         s.push(n-1);
         nsr[n-1] = n;

         for(int i = n-2; i >= 0; i--) {
            int curr = height[i];

            while(!s.empty() && curr <= height[s.top()]) {
                s.pop();
            }

            if(s.empty()) {
                nsr[i] = n;
            }
            else{
                nsr[i] = s.top();
            }
            s.push(i);
         }

         int maxarea = 0;
         for(int i = -0; i < n; i++) {
            int ht = height[i];
            int width = nsr[i] - nsl[i] - 1;
            int area = ht * width;

            maxarea = max(area, maxarea);
         }
         cout << "max area = " << maxarea << endl;
      }


  int main () {
    // string str1 = "([}])";
    // string str2 = "([{}])";

    // cout << isvalid(str1) << endl;
    //     cout << isvalid(str2) << endl;

//                    Duplicate string

    //   string str = "((a+b) + (c+d))";    //  valid  (0)

    //   cout << isduplicate(str) << endl;


//                            max area histogram


      vector<int> height = {2,1,5,6,2,3};
      maxareahistogram(height);

    return 0;
  }