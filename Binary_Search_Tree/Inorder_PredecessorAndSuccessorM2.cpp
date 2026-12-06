#include<iostream>
using namespace std;
class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};
TreeNode* Predecessor(TreeNode* root, int key) {
    TreeNode* pred = NULL;
    while(root != NULL) {
        if(root->val < key) {
            pred = root;
            root = root->right;
        }
        else root = root->left;
    }
    return pred;
}
TreeNode* Successor(TreeNode* root, int key) {
    TreeNode* succ = NULL;
    while(root != NULL) {
        if(root->val > key) {
            succ = root;
            root = root->left;
        }
        else root = root->right;
    }
    return succ;
}
int main() {

    TreeNode* a = new TreeNode(10);
    TreeNode* b = new TreeNode(5);
    TreeNode* c = new TreeNode(2);
    TreeNode* d = new TreeNode(4);
    TreeNode* e = new TreeNode(3);
    TreeNode* f = new TreeNode(8);
    TreeNode* g = new TreeNode(20);
    TreeNode* h = new TreeNode(15);
    TreeNode* i = new TreeNode(12);
    TreeNode* j = new TreeNode(13);
    TreeNode* k = new TreeNode(25);

    a->left = b;
    a->right = g;
    b->left = c;
    b->right = f;
    c->right = d;
    d->left = e;
    g->left = h;
    g->right = k;
    h->left = i;
    i->right = j;

    int key = 15;
    
    TreeNode* pred = Predecessor(a, key);
    TreeNode* succ = Successor(a, key);

    if(pred != NULL)
        cout << "Predecessor: " << pred->val << endl;
    else
        cout << "Predecessor does not exist." << endl;

    if(succ != NULL)
        cout << "Successor: " << succ->val << endl;
    else
        cout << "Successor does not exist." << endl;

    return 0;
}
