#include<iostream>
using namespace std;
class TreeNode{
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x){
        val = x;
        left = NULL;
        right = NULL;
    }
};
void PreOrder(TreeNode* root){
    if(root == NULL) return;
    cout<<root->val<<" ";
    PreOrder(root->left);
    PreOrder(root->right);
    return;
}
void InOrder(TreeNode* root){
    if(root == NULL) return;
    InOrder(root->left);
    cout<<root->val<<" ";
    InOrder(root->right);
    return;
}
void PostOrder(TreeNode* root){
    if(root == NULL) return;
    PostOrder(root->left);
    PostOrder(root->right);
    cout<<root->val<<" ";
    return;
}
int main(){
    TreeNode* a = new TreeNode(5);
    TreeNode* b = new TreeNode(4);
    TreeNode* c = new TreeNode(6);
    TreeNode* d = new TreeNode(2);
    TreeNode* e = new TreeNode(3);
    TreeNode* f = new TreeNode(1);

    a->left = b;
    a->right = e;
    b->left = c;
    b->right = d;
    e->right = f;
    cout<<"PreOrder Traversal: "; 
    PreOrder(a);
    cout<<endl;
    cout<<"InOrder Traversal: ";
    InOrder(a);
    cout<<endl;
    cout<<"PostOrder Traversal: ";
    PostOrder(a);
    cout<<endl;
    return 0;
}