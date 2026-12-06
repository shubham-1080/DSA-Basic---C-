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
void MorrisTraversal(TreeNode* root){
    TreeNode* curr = root;
    cout<<"Morris Traversal : ";
    while(curr != NULL){
        if(curr->left != NULL){
            // Find Predecessor
            TreeNode* pred = curr->left;
            while(pred->right != NULL && pred->right != curr){
                pred = pred->right;
            }
            
            if(pred->right == NULL){
                // Link pred to curr
                pred->right = curr;
                curr = curr->left;
            }
            else{
                // Unlink the pred and curr
                pred->right = NULL;
                cout<<curr->val<<" ";
                curr = curr->right;
            }
        }
        else{
            cout<<curr->val<<" ";
            curr = curr->right;
        }
    }
    return;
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

    MorrisTraversal(a);
    return 0;
}
