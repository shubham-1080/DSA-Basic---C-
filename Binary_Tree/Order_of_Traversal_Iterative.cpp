#include<iostream>
#include<stack>
#include<vector>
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
void PreOrder(TreeNode* root){
    if(root == NULL) return;
    stack<TreeNode*>st;
    st.push(root);
    while(!st.empty()){
        TreeNode* temp = st.top();
        st.pop();
        cout<<temp->val<<" -> ";
        if(temp->right != NULL) st.push(temp->right);
        if(temp->left != NULL) st.push(temp->left);
    }
    return;
}
void InOrder(TreeNode* root){
    if(root == NULL) return;
    stack<TreeNode*>st;
    TreeNode* node = root;
    while(1){
        if(node != NULL){
            st.push(node);
            node = node->left;
        }
        else{
            if(st.empty()) break;
            TreeNode* temp = st.top();
            st.pop();
            cout<<temp->val<<" -> ";
            node = temp->right;
        }
    }
    return;
}
// Method 1 by storing into vector;
void PostOrder(TreeNode* root){
    if(root == NULL) return;
    vector<int>v;
    stack<TreeNode*>st;
    st.push(root);
    while(!st.empty()){
        TreeNode* temp = st.top();
        st.pop();
        v.push_back(temp->val);
        if(temp->left != NULL) st.push(temp->left);
        if(temp->right != NULL) st.push(temp->right);
    }
    reverse(v.begin(),v.end());
    for(int x:v){
        cout<<x<<" -> ";
    }
    return;
}
// Method 2 by using 2 stacks
void PostOrderST(TreeNode* root){
    if(root == NULL) return;
    stack<int>v;
    stack<TreeNode*>st;
    st.push(root);
    while(!st.empty()){
        TreeNode* temp = st.top();
        st.pop();
        v.push(temp->val);
        if(temp->left != NULL) st.push(temp->left);
        if(temp->right != NULL) st.push(temp->right);
    }
    while(!v.empty()){
        cout<<v.top()<<" -> ";
        v.pop();
    }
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
    cout<<"PostOrder Traversal: ";
    PostOrderST(a);
    return 0;
}