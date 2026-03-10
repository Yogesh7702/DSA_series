// #include <iostream>
// using namespace std;

// class node
// {
// public:
//     int data;
//     node *next;    //     address of next node

//     node(int val)
//     {
//         data = val;
//         next = NULL;
//     }
// };

class list
{
public:
    node *head;
    node *tail;

    list()
    {
        head = NULL;
        tail = NULL;
    }

    void push_front(int val)
    {
        node *newnode = new node(val);
        if (head == NULL)
        {
            head = tail = newnode;
        }
        else
        {
            newnode->next = head;
            head = newnode;
        }
    }

    void push_back(int val)
    {
        node *newnode = new node(val);
        if (head == NULL)
        {
            head = tail = newnode;
        }
        else
        {
            tail->next = newnode;
            tail = newnode;
        }
    }

    void printlist()
    {
        node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    void pop_front()
    {
        if (head == NULL)
        {
            cout << "LL is empty\n";
            return;
        }

        node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    void pop_back()
    {
        if (head == NULL)
        {
            cout << "LL is empty\n";
            return;
        }

        if (head->next == NULL)
        {
            delete head;
            head = tail = NULL;
            return;
        }

        node *temp = head;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete tail;
        tail = temp;
        tail->next = NULL;
    }

    node *splitatmid(node *head)
    {
        node *slow = head;
        node *fast = head;
        node *prev = NULL;

        while (fast != NULL && fast->next != NULL)
        {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        if (prev != NULL)
        {
            prev->next = NULL; // split
        }

        return slow; // right head
    }

    node *merge(node *left, node *right)
    {
        node *dummy = new node(-1);
        node *temp = dummy;

        node *i = left;
        node *j = right;

        while (i != NULL && j != NULL)
        {
            if (i->data <= j->data)
            {
                temp->next = i;
                i = i->next;
            }
            else
            {
                temp->next = j;
                j = j->next;
            }
            temp = temp->next;
        }

        while (i != NULL)
        {
            temp->next = i;
            i = i->next;
            temp = temp->next;
        }

        while (j != NULL)
        {
            temp->next = j;
            j = j->next;
            temp = temp->next;
        }

        node *result = dummy->next;
        delete dummy;
        return result;
    }

    node *mergesort(node *head)
    {
        if (head == NULL || head->next == NULL)
        {
            return head;
        }

        node *righthead = splitatmid(head);

        node *left = mergesort(head);       // left head
        node *right = mergesort(righthead); // right head

        return merge(left, right);
    }

//     //                           zig zag list

//     node *reverse(node *head)
//     {
//         node *prev = NULL;
//         node *curr = head;
//         node *next = NULL;

//         while (curr != NULL)
//         {
//             next = curr->next;
//             curr->next = prev;

//             prev = curr;
//             curr = next;
//         }
//         return prev;
//     }

//     node *zigzag(node *head)
//     {

//         node *righthead = splitatmid(head);
//         node *rightheadrev = reverse(righthead);

//         //     alternate merging

//         node *left = head;
//         node *right = rightheadrev;
//         node *tail = right;

//         while (left != NULL && right != NULL)
//         {
//             node *nextleft = left->next;
//             node *nextright = right->next;

//             left->next = right;
//             right->next = nextleft;

//             tail = right;

//             left = nextleft;
//             right = nextright;
//         }

//         if (right != NULL)
//         {
//             tail->next = right;
//         }
//         return head;
//     }
// };

// int main()
// {
//     list ll;

//     ll.push_front(5);
//     ll.push_front(4);
//     ll.push_front(3);
//     ll.push_front(2);
//     ll.push_front(1);

//     // Sort the linked list using mergesort
//     ll.head = ll.mergesort(ll.head);

//     // Print the sorted list
//     ll.printlist();

//     //  zigzag

//     ll.head = ll.zigzag(ll.head);
//     ll.printlist();
//     return 0;
// }


//                




// #include <iostream>
// using namespace std;

// class node {
// public:

//     int data;
//     node* next;


// node(int val) {
//     data = val;
//     next = NULL;
// }

// //                  delete

// //   ~node() {
// //     cout << " ~node " << data << endl;

// //     if(next != NULL) {
// //         delete next;
// //         next = NULL;
// //     }
// //   }
// };

// class list {
//     public:

//     node* head;
//     node* tail;

// list() {
//     head = NULL;
//     tail = NULL;

//     //   delete

//     // cout << "~list\n";

//     // if(head != NULL) {
//     //     delete head;
//     //     head = NULL;
//     // }
    
// }

// void push_front(int val) {
//     node* newnode = new node(val);      //   dynamic memory

//      if(head == NULL) {
//         head = tail = newnode;
//      }
//      else {
//         newnode -> next = head;      //  newnode.next
//        head = newnode;
//     }
// }

// void push_back(int val) {
//     node* newnode = new node(val);

//     if(head == NULL) {
//         head = tail = newnode;
//     }
//         else{
//             tail-> next = newnode;
//             tail = newnode;
//         }
// }

//    void printlist(){
//     node* temp = head;

//     while (temp != NULL) {
//         cout << temp -> data << " -> ";
//         temp = temp -> next;
//     }
//     cout << "NULL" << endl;
//    }


// // //                  insert

//    void insert(int val, int pos) {

//     node* newnode = new node(val);

//     node* temp = head;

//     for(int i = 0; i < pos-1; i++) {
//         temp = temp -> next;
//     }

//     //   temp is now pos-1 i.e prev/left

//     newnode -> next = temp -> next;
//     temp -> next = newnode;
//    }

//   void pop_front() {
//    if(head == NULL) {
//      cout << "LL is empty\n";
//    }

//     node* temp = head;

//     head = head -> next;

//     temp -> next = NULL;
//     delete temp;
//   }

// // //                               pop back

//      void pop_back() {
//         node*temp = head;

//         while(temp -> next -> next != NULL) {
//             temp = temp -> next;
//         }

//         temp -> next = NULL;     //   temp = tail's prev
//         delete tail;
//         tail = temp;
//      }

// // //                               key search

//    int searchitr(int key) {
//     node* temp = head;
//     int idx = 0;

//     while(temp != NULL) {

//         if(temp -> data == key) {
//             return idx;
//         }

//         temp = temp -> next;
//         idx++;
//     }
//     return -1;
//    }

// //    //                            key search by recurssive

// //    int helper(node*temp, int key) {

// //     if(temp == NULL) {
// //         return -1;
// //     }

// //     if(temp -> data == key) {
// //         return 0;
// //     }

// //     int idx = helper(temp -> next, key);
// //     if(idx == -1) {
// //         return -1;
// //     }

// //     return idx + 1;
// //    }

// //    int searchrec(int key) {
// //     return helper(head, key);
// //    }

    // void reverse() {
    //     node* curr = head;
    //     node* prev = NULL;

    //     while(curr != NULL) {
    //         node* next = curr -> next;
    //         curr -> next = prev;

    //         //    updation for next itr
    //         prev = curr;
    //         curr = next;
    //     }
    //     head = prev;
    // }


// //     //                          remove nth node from end


    //   int getsize() {
    //     int sz = 0;
    //     node* temp = head;

    //     while (temp != NULL) {
    //         temp = temp -> next;
    //         sz++;
    //     }
    //     return sz;
    //   }

    // void removenth(int n) {
    //   int size = getsize();
    //     node* prev = head;

    //     for(int i = 0; i < (size-n); i++) {
    //         prev = prev -> next;
    //     }

    //     node* todel = prev -> next;
    //     cout << "going to delete : " << todel -> data << endl;
    //     prev -> next = prev -> next -> next;
    // }


// //                                             Detact a cycle in linked cycle


// bool iscycle(node * head) {
//     node* slow = head;
//     node* fast = head;

//     while(fast != NULL && fast -> next != NULL) {
//         slow = slow -> next;
//         fast = fast -> next->next;

//         if(slow == fast) {
//             cout << "cycle exists/n";
//             return true;
//         }
//     }
//     cout << "cycle doesnt exists";
//     return false;
// }



// //                                             Remove cycle

    // void removecycle(node* head) 
    //     // detect cycle

    //     node* slow = head;
    //     node* fast = head;
    //     bool iscycle = false;
  
    //   while(fast != NULL && fast -> next != NULL) {
    //     slow = slow -> next;
    //     fast = fast -> next -> next;

    //     if(slow == fast) {
    //         cout << "cycle esisits\n";
    //        iscycle = true;
    //         break;
    //     }
    //   }

    //   if(!iscycle) {
    //     cout << "cycle doesn't exists\n";
    //     return;
    //   }

    //   slow = head;

    //   if(slow == fast) {
        
    //     while (fast -> next != slow) {
    //         fast = fast -> next;
    //     }
    //     fast -> next = NULL;
    //   }

    //   else {
    //     node* prev = fast;

    //     while(slow != fast) {
    //         slow = slow -> next;
    //         prev = fast;
    //         fast = fast -> next;
    //     }
    //     prev -> next = NULL;//      remove cycle
    //   }

//                                                   merge sort in linked list

//    node* splitatmid(node* head) {
//     node*slow = head;
//     node* fast = head;
//     node* prev = NULL;

//     while(fast != NULL && fast -> next !=  NULL) {
//        prev = slow;
//        slow = slow -> next;
//        fast = fast -> next -> next;
//     }

//     if(prev != NULL) {
//         prev -> next = NULL;  //  splitted
//     }

//     return slow;//          slow- righthead
//    }

//      node* merge(node* left, node* right) {
//         list ans;

//         node* i = left;
//         node* j = right;

//         while(i != NULL && j != NULL) {
//             if(i -> data <= j -> data) {
//                 ans.push_back(i -> data);
//             i = i -> next;
//         }
//         else{
//             ans.push_back(j -> data);
//             j = j -> next;
//         }
//      }
//      while(i != NULL) {
//         ans.push_back(i -> data);
//         i = i -> next;
//      }

//      while(j != NULL) {
//         ans.push_back(j -> data);
//         j = j -> next;
//      }
//      return ans;
//     }

//       void mergesort(node* head) {

//       if(head == NULL || head -> next == NULL) {
//         return;
//       }

//         node* righthead = splitatmid(head);

//         node* left = mergesort(head);  //    left head
//         node* right = mergesort(head, righthead)//  right head

//       return   merge(left, right);
//      }


//  } 

   
// int main () {
//     list ll;
    
    
//     ll.push_front(5);
//     ll.push_front(4);
//     ll.push_front(3);
//     ll.push_front(2);
//     ll.push_front(1);

// //     // ll.printlist();

// //     // ll.insert(100, 2);
// //     // ll.printlist();

// //     // ll.pop_back();
// //     // ll.printlist();

// //     // cout << ll.searchitr(2) << endl;
// //     // cout << ll.searchrec(4) << endl;

// //     // ll.reverse();
// //     //  ll.printlist();

// //     // ll.removenth(2);
// //     // ll.printlist();   
    
    
// //        cylcce detection

// //  ll.tail->next = ll.head;
// //   iscycle


// //            remove cycle
// //  removecycle(ll.head);
// //  ll.printlist();


// ll.head = mergesort(ll.head);
// printlist(ll.head);

//       return 0;
// }




//                     QUESTIONS



#include <stdio.h>
using namespace std;

class node {
     public:

     int data;
     node*  next;

     node(int val) {
        data = val;
        next = NULL;
     }
};

class list {
    public:

    node* head;
    node* tail;

    list() {
        head = NULL;
        tail = NULL;
    }
};

  void push_front(int val) {

      node* newnode = new node(int val);

    if(head == NULL) {
        head = tail = newnode;
    }
      else {
        newnode -> next = head;
        head = newnode;
      }
  }

  void connectNodesByValue(node* headA, int valA, node* headB, int valB) {
    node* targetA = headA;
    node* targetB = headB;

    // Find node with valA in list A
    while (targetA != NULL && targetA->val != valA) {
        targetA = targetA->next;
    }

    // Find node with valB in list B
    while (targetB != NULL && targetB->val != valB) {
        targetB = targetB->next;
    }

    // Link node with valB (from B) to node with valA (from A)
    if (targetA && targetB) {
        targetB->next = targetA;
    } else {
        cout << "Either value " << valA << " or " << valB << " not found." << endl;
    }
}


  int main () {
    list ll;
    list ll2

   ll. push_front(4);
   ll.push_front(5);
   ll.push_front(6);
   ll.push_front(7);
      
   ll2.push_front(1);
        ll2. push_front(2);
         ll2. push_front(3);


  }