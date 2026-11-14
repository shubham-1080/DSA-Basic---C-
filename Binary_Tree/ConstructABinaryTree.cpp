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
    int i=1,j=2;
    while(i<v.size() && !q.empty()){
        TreeNode* l = NULL;
        if(v[i] != INT_MIN){
            l = new TreeNode(v[i]);
            q.push(l);
        }
        TreeNode* r = NULL;
        if(j<v.size() && v[j] != INT_MIN){ 
            r = new TreeNode(v[j]);
            q.push(r);
        }
        TreeNode* temp = q.front();
        q.pop();
        temp->left = l;
        temp->right = r;
        i+=2;
        j+=2;
    }
    return root;
}
void Traversal(TreeNode* root){
    if(root == NULL) return;
    cout<<root->val<<" ";
    Traversal(root->left);
    Traversal(root->right);
    return;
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
    Traversal(root);
    return 0;
}