// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;


//  class node {
//     public:
//     string key;
//     int val;
//     node* next;

//     node(string key, int val) {
//         this -> key = key;
//         this -> val = val;
//         next = NULL;
//     }
//  };

//  class hashtable{
//     int totsize;
//     int currsize;
//     node** table;

//     int hashfunction(string key) {
//         int idx = 0;

//         for(int i = 0; i < key.size(); i++) {
//             idx = (idx + (key[i] * key[i])) % totsize;
//         }

//         return idx;
//     }

//     void rehash() {
//         node** oldtable = table;
//         int oldsize = totsize;

//         totsize = 2 * totsize;
//         table = new node * [totsize];

//         for(int i = 0; i < totsize; i++) {
//             table[i] = NULL;
//         }

//         //  copy old values

//         for(int i = 0; i< oldsize; i++) {
//             node* temp = oldtable[i];
//             while(temp != NULL) {
//                 insert(temp -> key, temp -> val);
//                 temp = temp -> next;
//             }

//             if(oldtable[i] != NULL) {
//                 delete oldtable[i];
//             }
//         }
//         delete[] oldtable;
//     }

//     public:
//     hashtable(int size = 5) {
//         totsize = size;
//         currsize = 0;

//         table = new node*[totsize];

//         for(int i = 0; i < totsize; i++) {
//             table[i] = NULL;
//         }
//     }

//     void insert(string key, int val) {
//          int idx = hashfunction(key);

//          node* newnode = new node(key, val);

//          newnode -> next = table[idx];
//          table[idx] = newnode;
//          currsize++;

//          double lamda = currsize / (double) totsize;
//          if(lamda > 1) {
//             rehash();      //   0(n)
//          }
//     }

//      bool exists(string key) {
//         int idx = hashfunction(key);

//         node* temp = table[idx];
//         while(temp != NULL){
//             if(temp -> key == key) {
//                 return true;
//             }
//             temp = temp -> next;
//         }
//         return false;
//      }

//      int search(string key) {
//      int idx = hashfunction(key);

//      node* temp = table[idx];
//      while(temp != NULL) {
//         if(temp -> key == key) {
//             return temp -> val;
//         }
//         temp = temp -> next;
//      }
//      return -1;
//     }

//     void remove(string key) {
//      int idx = hashfunction(key);

//      node* temp = table[idx];
//      node* prev = temp;
//      while(temp != NULL) {
//         if(temp -> key ==  key) {
//             if(prev == temp) {
//                 table[idx] = temp -> next;
//             }
//             else {
//                 prev -> next = temp -> next;
//             }
//             break;
//         }
//         prev = temp;
//         temp = temp -> next;
//      }
//     }
    
//     void print() {

//         for(int i = 0; i < totsize; i++) {
//             cout << "idx" << i <<" ->";
//             node* temp = table[i];
//             while(temp != NULL) {
//                 cout << "(" << temp -> key << "," << temp -> val << ") ->";
//                 temp = temp -> next; 
//             }
//             cout << endl;
//         }
//     }
//  };

// int main () {
//  hashtable ht;

//  ht.insert("india", 150);
//  ht.insert("china", 50);
//  ht.insert("us", 250);
//  ht.insert("nepal", 170);
//  ht.insert("uk", 100);

// //  if(ht.exists("india")) {
// //     cout << "India population : " << ht.search("india") << endl;
// //  }

// //    print

// // ht.print();

//   ht.remove("china");
//   ht.print();

//  return 0;
// }


//                                             unordered_ map

// #include <iostream>
// #include <unordered_map>
// using namespace std;

// int main() {
//     unordered_map<string, int> m;

//     m["china"] = 150;
//     m["india"] = 350;
//     m["us"] = 50;
//     m["nepal"] = 180;

//     for(pair<string, int> country : m) {
//         cout << country.first << "," << country.second << endl;
//     }

//   if(m.count("nepal")) {
//     cout << "nepal exists\n";
//   }
//   else {
//     cout << "nepal does not exists\n";
//   }


//     return 0;
// }


//                                                      unordered sets


// #include <iostream>
// #include <unordered_map>
// #include <map>
// #include <unordered_set>
// using namespace std;

// int main () {
//   unordered_set<int> s;

//   s.insert(1);
//   s.insert(5);
//   s.insert(3);
//   s.insert(2);

//   cout << s.size() << endl;

// //  s.erase(3);

//   if(s.find(3) != s.end()) {
//     cout << " 3 exists\n";
//   }
//   else{
//     cout << "3 does not exists\n";
//   }

//   return 0;
// }


//                                                pair sum


// #include <iostream>
// #include <unordered_map>
// using namespace std;

// int main () {
//   int arr[7] = {1,2,7,11,15,5,9};
//   int n = 7;
//   int target = 9;

//   unordered_map<int, int> m;    //  key = arr[i], val = i

//   for(int i = 0; i < n; i++) {
//     int comp = target - arr[i];
//     if(m.count(comp)) {
//       cout << "ans = " << m[comp] << " ," << i << endl;
//       break; 
//     }
//     m[arr[i]] = i;
//   }
//   return 0;
// }


//                                                  valid anagram


// #include <iostream>
// #include <unordered_map>
// #include <vector>
// #include <string>
// #include <unordered_set>
// using namespace std;

//   bool validanagram(string s, string t) {
//     if(s.size() != t.size()) {
//       return false;
//     }
//     //    s  <char, freq>

//     unordered_map<char, int> freq;
//     for(int i = 0; i < s.size(); i++) {
//       if(freq.count(s[i])) {
//         freq[s[i]]++;
//       }

//       else {
//         freq[s[i]] = 1;
//       }
//     }

//     //   2nd to look for t's chars in frewq
//     for(int i = 0; i < t.size(); i++) {

//       if(freq.count(t[i])) {
//         freq[t[i]]--;
//         if(freq[t[i]] == 0) {
//           freq.erase(t[i]);
//         }
//       }
//       else {
//         return false; 
//       }
//     }
//     return freq.size() == 0;
//   }

//   int main() {
//     string s = "race";
//     string t = "care";

//     cout << validanagram(s,t) << endl;

//     return 0;
//   }

//                                                    count distinct


// #include <iostream>
// #include <unordered_map>
// #include <vector>
// #include <string>
// #include <unordered_set>
// using namespace std;

//  int countdistinct(vector<int> arr) {
//   unordered_set<int> s;

//   for(int i = 0; i < arr.size(); i++) {
//     s.insert(arr[i]);
//   }

//   for(int el : s) {
//     cout << el << " ";
//   }

//  cout << endl;
//  return s.size();
//  }

// int main() {
// vector<int> arr = {4,3,2,5,6,7,3,4,2,1};

// cout << "count = " << countdistinct(arr) << endl;
// return 0;
// }

//                                                       Union and intersection


// #include <iostream>
// #include <unordered_map>
// #include <vector>
// #include <string>
// #include <unordered_set>
// using namespace std;

//  void printunion(vector<int> arr1, vector<int> arr2) {
//   unordered_set<int> s;

//   for(int el : arr1) {
//     s.insert(el);
//   }

//   for(int el : arr2) {
//     s.insert(el);
//   }

//   //   print union

//   for(int el : s) {
//     cout << el << " ";
//   }
//   cout << endl;
//  }

//  void printintersection(vector<int> arr1, vector<int> arr2) {
//   unordered_set<int> s;

//   for(int el : arr1) {
//     s.insert(el);
//   }

//   for(int el : arr2) {
//     if(s.find(el) != s.end()) {
//       cout << el << " ";
//       s.erase(el);
//     }
//   }
//   cout << endl;
//  }

// int main() {
//   vector<int> arr1 = {7,3,9};
//   vector<int> arr2 = {6,3,9,2,9,4};

//   cout << "union : ";
//   printunion(arr1,arr2);
// }


//                                              Itinerary from ticket

// #include <iostream>
// #include <unordered_map>
// #include <vector>
// #include <string>
// #include <unordered_set>
// using namespace std;

//   void printitinerary(unordered_map<string, string> tickets) {
//     //  starting point
//     unordered_set<string> to;

//     for(pair<string, string> ticket : tickets) {  //   <from, to>
//       to.insert(ticket.second);
//     }

//     string start = "";

//     for(pair<string, string> ticket : tickets) {  
//       if(to.find(ticket.first) == to.end()) {
//         start = ticket.first;     
//       }
//     }

//     //   plan print
//     cout << start << " -> ";
//     while(tickets.count(start)) {
//       cout << tickets[start] << " -> ";
//       start = tickets[start];
//     }
//     cout << "end" << endl;
//   }

// int main() {
//   unordered_map<string, string> tickets;
//   tickets["chennai"] = "bengaluru";
//   tickets["mumbai"] = "delhi";
//   tickets["goa"] = "chennai";
//   tickets["delhi"] = "goa";

//   printitinerary(tickets);

//   return 0;
// }

//                                                 Zero sum subarray



#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
#include <unordered_set>
using namespace std;

   int largestsumwith0sum(vector<int> arr) {
    unordered_map<int, int> m;   //  sum, idx
    int sum = 0; 
    int ans = 0;

    for(int j = 0; j < arr.size(); j++) {
      sum += arr[j];

      if(m.count(sum)) {
        int currlen = j - m[sum];   //  j - idx
        ans = max(ans, currlen);
      }
      else{
        m[sum] = j;
      }
    }
    return ans;
   }

int main () {
  vector<int> arr = {1,-2,2,-8,1,7,10};
  cout << "largest subarray with sum 0 : " << largestsumwith0sum(arr) << endl; 
  return 0;
}