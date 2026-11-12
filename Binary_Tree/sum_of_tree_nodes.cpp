#include<iostream>
#include<climits>
#include<algorithm>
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
int Sum(TreeNode* root){
    if(root == NULL) return 0;
    return root->val + Sum(root->left) + Sum(root->right);
}
int Size(TreeNode* root){
    if(root == NULL) return 0;
    return 1+ Size(root->left) + Size(root->right);
}
int MaxValue(TreeNode* root){
    if(root == NULL) return INT_MIN;
    return max({root->val,MaxValue(root->left),MaxValue(root->right)});
}
int level(TreeNode* root){
    if(root == NULL) return 0;
    return max(1+level(root->left),1+level(root->right));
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

    cout<<"The Sum of Tree Node: "<<Sum(a)<<endl;
    cout<<"The Size of Tree is: "<<Size(a)<<endl;
    cout<<"The Max Value in Tree: "<<MaxValue(a)<<endl;
    cout<<"The Level of Tree: "<<level(a)<<endl;
    cout<<"The Height of Tree: "<<level(a)-1<<endl; 
    return 0;
}