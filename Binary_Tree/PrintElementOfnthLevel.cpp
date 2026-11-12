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
// Left to Right
void PrintLevel(TreeNode* root, int level){
    if(root == NULL) return;
    if(level == 1){
        cout<<root->val<<"->";
        return;
    }  
    PrintLevel(root->left,level-1);
    PrintLevel(root->right,level-1);
    return;
}
//Right to Left
void PrintLevelRtoL(TreeNode* root, int level){
    if(root == NULL) return;
    if(level == 1){
        cout<<root->val<<"->";
        return;
    }  
    PrintLevel(root->right,level-1);
    PrintLevel(root->left,level-1);
    return;
}
int main(){
    TreeNode* a = new TreeNode(1);
    TreeNode* b = new TreeNode(7);
    TreeNode* c = new TreeNode(2);
    TreeNode* d = new TreeNode(6);
    TreeNode* e = new TreeNode(5);
    TreeNode* f = new TreeNode(11);
    TreeNode* g = new TreeNode(9);
    TreeNode* h = new TreeNode(9);
    TreeNode* i = new TreeNode(5);

    a->left = b;
    a->right = g;
    b->left = c;
    b->right = d;
    d->left = e;
    d->right = f;
    g->right = h;
    h->left = i;

    int level = 3;

    PrintLevel(a,level);
    cout<<endl;
    PrintLevelRtoL(a,level);
    return 0;
}