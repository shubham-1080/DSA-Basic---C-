#include<iostream>
#include<vector>
#include<queue>
#include<climits>
using namespace std;
class TreeNode{
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int val){
        this->val = val;
        left = NULL;
        right = NULL;
    }
};
TreeNode* construct(vector<int>&v){
    if(v.empty() || v[0] == INT_MIN) return NULL;
    TreeNode* root = new TreeNode(v[0]);
    queue<TreeNode*>q;
    q.push(root);
    int i=1;
    while(i<v.size() && !q.empty()){
        TreeNode* l = NULL;
        if(v[i] != INT_MIN){
            l = new TreeNode(v[i]);
            q.push(l);
        }
        i++;
        TreeNode* r = NULL;
        if(i<v.size() && v[i] != INT_MIN){ 
            r = new TreeNode(v[i]);
            q.push(r);
        }
        TreeNode* temp = q.front();
        q.pop();
        temp->left = l;
        temp->right = r;
        i++;
    }
    return root;
}
void leftBoundary(TreeNode* root){
    if(root == NULL) return;
    if(root->left == NULL && root->right == NULL) return;
    cout<<root->val<<" -> ";
    leftBoundary(root->left);
    if(root->left == NULL) leftBoundary(root->right);
}
void bottomBoundary(TreeNode* root){
    if(root == NULL) return;
    if(root->left == NULL && root->right == NULL) cout<<root->val<<" -> ";
    bottomBoundary(root->left);
    bottomBoundary(root->right);
}
void rightBoundary(TreeNode* root){
    if(root == NULL) return;
    if(root->left == NULL && root->right == NULL) return;
    rightBoundary(root->right);
    if(root->right == NULL) rightBoundary(root->left);
    cout<<root->val<<" -> ";
}
void BoundaryTraversal(TreeNode* root){
    leftBoundary(root);
    bottomBoundary(root);
    rightBoundary(root->right);
}
int main(){
    int n;
    cout<<"Enter Number of Element: ";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter Element of Array: ";
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    TreeNode* root = construct(v);
    BoundaryTraversal(root);
    return 0;
}