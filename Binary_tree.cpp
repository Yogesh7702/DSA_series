#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class node
{
public:
    int data;
    node *left;
    node *right;

    node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};

static int idx = -1;

node *buildtree(vector<int> nodes)
{
    idx++;

    if (nodes[idx] == -1)
    {
        return NULL;
    }

    node *currnode = new node(nodes[idx]);
    currnode->left = buildtree(nodes);  //    left subtree
    currnode->right = buildtree(nodes); //    right

    return currnode;
}

//                                       traversal    preorder

void preorder(node *root)
{

    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

//                                           Inorder traversal

void inorder(node *root)
{

    if (root == NULL)
    {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

//                                                      postorder traversal

void postorder(node *root)
{
    if (root == NULL)
    {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

//                                      Level order traversal

void levelorder(node *root)
{
    if (root == NULL)
    {
        return;
    }

    queue<node *> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        node *curr = q.front();
        q.pop();

        if (curr == NULL)
        {
            cout << endl;

            if (q.empty())
            {
                break;
            }
            q.push(NULL); // to track next line
        }

        else
        {
            cout << curr->data << " ";
        }

        if (curr->left != NULL)
        {
            q.push(curr->left);
        }

        if (curr->right != NULL)
        {
            q.push(curr->right);
        }
    }
    cout << endl;
}

//                                            height

int height(node *root)
{
    if (root == NULL)
    {
        return 0;
    }

    int leftht = height(root->left);
    int rightht = height(root->right);

    int currht = max(leftht, rightht) + 1;
    return currht;
}

//                                                          count of nodes

int count(node *root)
{
    if (root == NULL)
    {
        return 0;
    }

    int leftcount = count(root->left);
    int rightcount = count(root->right);

    return leftcount + rightcount + 1;
}

//                                              sum of nodes

int sum(node *root)
{
    if (root == NULL)
    {
        return 0;
    }

    int leftsum = sum(root->left);
    int rightsum = sum(root->right);

    return (leftsum + rightsum + root->data);
}

//                                                  Diameter of a tree

int diam(node *root)
{
    if (root == NULL)
    {
        return 0;
    }

    int currdim = height(root->left) + height(root->right) + 1;
    int leftdim = diam(root->left);
    int rightdim = diam(root->right);

    return max(currdim, max(leftdim, rightdim));
}

//                                                   Approach 2

//   pair<int, int> diam2(node* root) {

//     if(root == NULL) {
//         return make_pair(0,0);
//     }

//     pair<int, int> leftinfo = diam2(root -> left);   //  LD, LH;
//     pair<int, int> rightinfo = diam2 (root -> right);

//     int currdiam = leftinfo.second + rightinfo.second +1;
//     int finaldiam = max(currdiam, max(leftinfo.first, rightinfo.first));
//     int finalht = max(leftinfo.second, rightinfo.second) +1;

//     return make_pair(finaldiam, finalht);
//   }

//                                                          is subtree

// bool isidentical(node* root1, node* root2) {
//     if(root1 == NULL && root2 == NULL) {
//         return true;
//     }

//     else if(root1 == NULL || root2 == NULL) {
//         return false;
//     }

//     if(root1 -> data != root2 -> data) {
//         return false;
//     }

//     return isidentical (root1 -> left, root2 -> left) && isidentical(root1 -> right, root2 -> right);
// }

//    bool issubtree(node* root, node* subroot) {
//     if(root == NULL && subroot == NULL) {
//         return true;
//     }

//     else if(root == NULL || subroot == NULL) {
//         return false;
//     }

//     if(root -> data == subroot -> data) {
//        if (isidentical(root, subroot)) {
//         return true;
//        }
//     }

//     int isleftsubtree = issubtree(root -> left, subroot);

//     if(!isleftsubtree) {
//         return issubtree(root -> right, subroot);
//     }
//     return true;
//    }

// int main () {
// vector <int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};

// node* root =  buildtree(nodes);
// cout << "root = " << root -> data << endl;

//  preorder(root);
//  cout << endl;

// inorder(root);
// cout << endl;

// postorder(root);
// cout << endl;

// levelorder(root);

//                                             height

// cout << "Height : " << height(root) << endl;

//                         count of nodes

// cout << "count : " << count (root) << endl;

//                                sum of nodes

// cout << "sum : " << sum (root) << endl;

//                             diameter of tree

// cout << "diameter : " << diam(root) << endl;

// cout << "diameter : " << diam2(root).first << endl;  // 5

//                                                     subtree

//     node* subroot = new node(2);
//     subroot -> left = new node(4);
//     subroot -> right = new node(5);

//     cout << issubtree (root, subroot) << endl;

//     return 0;
// }

//                                                 Maps in c++

#include <iostream>
#include <map>
#include <string>
using namespace std;

//                                                       TOP view

void topview(node *root)
{

    if (root == NULL)
        return;
    queue<pair<node *, int>> q; // (node, hd)
    map<int, int> m;            // (hd, node->data)

    q.push(make_pair(root, 0));
    while (!q.empty())
    {
        pair<node *, int> curr = q.front();
        q.pop();

        node *currnode = curr.first;
        int hd = curr.second;

        if (m.count(hd) == 0)
        {
            m[hd] = currnode->data;
        }

        if (currnode->left != NULL)
        {
            q.push(make_pair(currnode->left, hd - 1));
        }

        if (currnode->right != NULL)
        {
            q.push(make_pair(currnode->right, hd + 1));
        }
    }

    for (auto it : m)
    {
        cout << it.second << " ";
    }
    cout << endl;
}

void kthhelper(node *root, int k, int currlevel)
{

    if (root == NULL)
    {
        return;
    }

    if (currlevel == k)
    {
        cout << root->data << " ";
        return;
    }

    kthhelper(root->left, k, currlevel + 1);  //  left
    kthhelper(root->right, k, currlevel + 1); //  right
}

void kthlevel(node *root, int k)
{
    kthhelper(root, k, 1);
    cout << endl;
}

//                                            LOWEST COMMON ANCESTOR

bool roottonodepath(node *root, int key, vector<int> &path)
{
    if (root == NULL)
    {
        return false;
    }

    path.push_back(root->data);
    if (root->data == key)
    {
        return true;
    }

    int isleft = roottonodepath(root->left, key, path);
    int isright = roottonodepath(root->right, key, path);

    if (isleft || isright)
    {
        return true;
    }

    path.pop_back();
    return false;
}

int lca(node *root, int n1, int n2)
{
    vector<int> path1, path2;

    roottonodepath(root, n1, path1);
    roottonodepath(root, n2, path2);

    int lca = -1;

    for (int i = 0, j = 0; i < path1.size() && j < path2.size(); i++, j++)
    {
        if (path1[i] != path2[j])
        {
            return lca;
        }

        lca = path1[i];
    }
    return lca;
}

//                                                  LCA APPROACH 2

node *lca2(node *root, int n1, int n2)
{

    if (root == NULL)
    {
        return NULL;
    }

    if (root->data == n1 || root->data == n2)
    {
        return root;
    }

    node *leftlca = lca2(root->left, n1, n2);
    node *rightlca = lca2(root->right, n1, n2);

    if (leftlca != NULL && rightlca != NULL)
    {
        return root;
    }
    return leftlca == NULL ? rightlca : leftlca;
}

//                                              Kth ancestor

int kthancestor(node *root, int node, int k)
{
    if (root == NULL)
    {
        return -1;
    }

    if (root->data == node)
    {
        return 0;
    }

    int leftdist = kthancestor(root->left, node, k);
    int rightdist = kthancestor(root->right, node, k);

    if (leftdist == -1 && rightdist == -1)
    {
        return -1;
    }

    int validval = leftdist == -1 ? rightdist : leftdist;

    if (validval + 1 == k)
    {
        cout << "kth ancestor : " << root->data << endl;
    }
    return validval + 1;
}

//                                              SUM TRANSFORM

int transform(node *root)
{
    if (root == NULL)
    {
        return 0;
    }

    int leftold = transform(root->left);
    int rightold = transform(root->right);
    int currold = root->data;

    root->data = leftold + rightold;

    if (root->left != NULL)
    {
        root->data += root->left->data;
    }

    if (root->right != NULL)
    {
        root->data += root->right->data;
    }
    return currold;
}
int main()
{
    // map <int, string> m;

    // m[101] = "rahul";
    // m[110] = "neha";
    // m[131] = "sahil";

    // for(auto it : m) {
    //     cout << "key = " << it.first << ", " << "value = " <<it.second << endl;

    // }

    // vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,6,-1,-1};
    // node* root = buildtree(nodes);

    // topview(root);

    //  vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,6,-1,-1};
    // node* root = buildtree(nodes);

    // kthlevel(root, 3);

    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root = buildtree(nodes);

    // int n1 = 4, n2 = 5;   //    lca = 2
    // cout << "LCA2 = " <<lca2(root, n1,n2) -> data << endl;

    int node = 5, k = 2;
    // kthancestor(root, node,k);

    transform(root);

    return 0;
}