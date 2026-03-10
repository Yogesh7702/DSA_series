//  #include <iostream>
//  #include <vector>
//  #include <string>
//  #include <unordered_map>
//  using namespace std;

//   class node {
//     public:
//     unordered_map<char, node*> children;
//     bool endofword;

//     node() {
//         endofword = false;
//     }
//   };

//   class trie {
//     node* root;
//     public:
//     trie() {
//         root = new node();
//     }

//     void insert (string key) {
//       node* temp = root;

//       for(int i = 0; i < key.size(); i++) {
//         if(temp -> children.count(key[i]) == 0) {
//           temp -> children[key[i]] = new node();     //  insert
//         }
//         temp = temp -> children[key[i]];
//       }
//       temp -> endofword = true;
//     }

//     bool search(string key) {
//       node* temp = root;

//         for(int i = 0; i < key.size(); i++) {
//           if(temp -> children.count(key[i])) {
//             temp = temp -> children[key[i]];
//           }
//           else {
//             return false;
//           }
//         }
//         return temp -> endofword;
//     }

//   };

//    bool helper(trie &tr, string key) {
//     if(key.size() == 0) {
//       return true;
//     }

//     for(int i = 0; i < key.size(); i++) {
//       string first = key.substr(0, i+1);
//       string second = key.substr(i+1);

//       if(tr.search(first) && helper(tr, second)) {
//         return true;
//       }
//     }
//     return false;
//    }

//    bool wordbreak(vector<string> dict, string key) {
//     trie tr;

//     for(int i = 0; i < dict.size(); i++) {
//       tr.insert(dict[i]);
//     }
//     return helper(tr, key);
//    }




//  int main () {
  // vector<string> words = {"the", "a", "there", "their", "any", "thee"};

  // for(int i = 0; i < words.size(); i++) {
  //   trie.insert(words[i]);
  // }


//  vector<string> dict = {"i", "like", "sam", "samsung", "mobile", "ice"};
//  cout << wordbreak(dict, "ilikesamsung") << endl;



//   return 0;
//  }


//                                                 Prefix code


//  #include <iostream>
//  #include <vector>
//  #include <string>
//  #include <unordered_map>
//  using namespace std;

//   class node {
//     public:
//     unordered_map<char, node*> children;
//     bool endofword;
//     int freq;

//     node() {
//         endofword = false;
//     }
//   };

//   class trie {
//     node* root;
//     public:

//     trie() {
//         root = new node();
//         root -> freq = -1;
//     }

//     void insert (string key) {
//       node* temp = root;

//       for(int i = 0; i < key.size(); i++) {
//         if(temp -> children.count(key[i]) == 0) {
//           temp -> children[key[i]] = new node();     //  insert
//           temp -> children[key[i]] ->  freq = 1;
//         }
//         else {
//           temp  ->  children[key[i]] -> freq++;
//         }
//         temp = temp -> children[key[i]];
//       }
//       temp -> endofword = true;
//     }

//     bool search(string key) {
//       node* temp = root;

//         for(int i = 0; i < key.size(); i++) {
//           if(temp -> children.count(key[i])) {
//             temp = temp -> children[key[i]];
//           }
//           else {
//             return false;
//           }
//         }
//         return temp -> endofword;
//     }
    
//  string getprefix(string key) {
//     node* temp = root;
//     string prefix = "";

//     for(int i = 0; i < key.size(); i++) {
//         prefix += key[i];

//         if(temp -> children[key[i]] -> freq == 1) {
//           break;
//         }
//         temp = temp -> children[key[i]];
//     }
//     return prefix;
//   }
//   };

//   void prefixproblem(vector<string> dict) {
//     trie tr;

//     for(int i = 0; i < dict.size(); i++) {
//       tr.insert(dict[i]);
//     }

//     for(int i = 0; i < dict.size(); i++) {
//       cout << tr.getprefix(dict[i]) << endl;
//     }
//   }


//   int main() {
//   vector<string> dict = {"zebra", "dog", "duck", "dove"};

//   prefixproblem(dict);

//   return 0;
//   }




//                                                  count unique substrings problem


#include <iostream>
 #include <vector>
 #include <string>
 #include <unordered_map>
 using namespace std;

  class node {
    public:
    unordered_map<char, node*> children;
    bool endofword;

    node() {
        endofword = false;
    }
  };

  class trie {
    node* root;
    public:

    trie() {
        root = new node();
    }

    void insert (string key) {
      node* temp = root;

      for(int i = 0; i < key.size(); i++) {
        if(temp -> children.count(key[i]) == 0) {
          temp -> children[key[i]] = new node();     //  insert
        }
        temp = temp -> children[key[i]];
      }
      temp -> endofword = true;
    }

    bool search(string key) {
      node* temp = root;

        for(int i = 0; i < key.size(); i++) {
          if(temp -> children.count(key[i])) {
            temp = temp -> children[key[i]];
          }
          else {
            return false;
          }
        }
        return temp -> endofword;
    }


     int counthelper(node* root) {
      int ans = 0;

      for(pair<char, node*> child : root -> children) {
        ans += counthelper(child.second);
      }

      return ans + 1;
     }

     int countnodes() {
      return counthelper(root);
     }
  };

   int countuniquesubstrings(string str) {
    trie tr;

    for(int i = 0; i < str.sizr(); i++) {
      string suffix = str.substr(i);
      tr.insert(suffix);
    }
    return tr.countnodes();
   }
 
  int main () {
    string str = "ababa";

    cout << countuniquesubstrings(str) << endl;  

    return 0;
  }



  //                                                Longest word 



//  #include <iostream>
//  #include <vector>
//  #include <string>
//  #include <unordered_map>
//  using namespace std;

//   class node {
//     public:
//     unordered_map<char, node*> children;
//     bool endofword;

//     node() {
//         endofword = false;
//     }
//   };

//   class trie {
//     node* root;
//     public:

//     trie() {
//         root = new node();
//     }

//     void insert (string key) {
//       node* temp = root;

//       for(int i = 0; i < key.size(); i++) {
//         if(temp -> children.count(key[i]) == 0) {
//           temp -> children[key[i]] = new node();     //  insert
//         }
//         temp = temp -> children[key[i]];
//       }
//       temp -> endofword = true;
//     }

//     bool search(string key) {
//       node* temp = root;

//         for(int i = 0; i < key.size(); i++) {
//           if(temp -> children.count(key[i])) {
//             temp = temp -> children[key[i]];
//           }
//           else {
//             return false;
//           }
//         }
//         return temp -> endofword;
//     }

//     void longesthelper(node* root, string &ans, string temp) {

//       for(pair<char, node*> child : root -> children) {
      
//         if(child.second -> endofword)  {
//             temp += child.first;

//         if((temp.size() == ans.size() && temp < ans) || (temp.size() > ans.size())) {
//           ans = temp;
//         }

//         longesthelper(child.second, ans, temp);
//         temp = temp.substr(0, temp.size() -1);
//         }
//       }
//     }

//     string longeststringwitheow() {
//       string ans = "";
//       longesthelper(root, ans, "");
//       return ans;
//     }
//   };

//   string longeststring(vector<string> dict) {
//     trie tr;

//     for(int i = 0; i < dict.size(); i++) {
//       tr.insert(dict[i]);
//     }
//     return tr.longeststringwitheow();
//   }

//   int main () {
//     vector<string> dict = {"a", "banana", "app","appl","ap","apply","apple"};

//     cout << longeststring(dict) << endl;
//     return 0;
//   }