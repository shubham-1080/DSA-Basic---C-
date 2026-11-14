#include<iostream>
#include<vector>
#include<queue>
#include<climits>
#include<map>
#include<algorithm>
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
void RightView(TreeNode* root){
    if(root == NULL) return;
    vector<int>ans;
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        int Size = q.size();
        int temp;
        for(int i=0;i<Size;i++){
            TreeNode* ptr = q.front();
            q.pop();
            if(i== Size-1) temp = ptr->val;
            if(ptr->left != NULL) q.push(ptr->left);
            if(ptr->right != NULL) q.push(ptr->right);
        }
        ans.push_back(temp);
    }
    cout<<"The Right View of Binary Tree is: ";
    for(int x:ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return;
}
void LeftView(TreeNode* root){
    if(root == NULL) return;
    vector<int>ans;
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        int Size = q.size();
        int temp;
        for(int i=0;i<Size;i++){
            TreeNode* ptr = q.front();
            q.pop();
            if(i==0) temp = ptr->val;
            if(ptr->left != NULL) q.push(ptr->left);
            if(ptr->right != NULL) q.push(ptr->right);
        }
        ans.push_back(temp);
    }
    cout<<"The Left View of Binary Tree is: ";
    for(int x:ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return;
}
void TopView(TreeNode* root){
    if(root == NULL) return;
    map<int,int>mp;
    queue<pair<TreeNode*,int>>q;
    q.push({root,0});
    while(!q.empty()){
        TreeNode* temp = q.front().first;
        int hd = q.front().second;
        q.pop();
        if(mp.find(hd) == mp.end()){
            mp[hd] = temp->val;
        }
        if(temp->left != NULL) q.push({temp->left,hd-1});
        if(temp->right != NULL) q.push({temp->right,hd+1});
    }
    cout<<"The Top View of Binary Tree is: ";
    for(auto x:mp){
        cout<<x.second<<" ";
    }
    cout<<endl;
    return;
}
void BottomView(TreeNode* root){
    if(root == NULL) return;
    map<int,int>mp;
    queue<pair<TreeNode*,int>>q;
    q.push({root,0});
    while(!q.empty()){
        TreeNode* temp = q.front().first;
        int hd = q.front().second;
        q.pop();
        mp[hd] = temp->val;
        if(temp->left != NULL) q.push({temp->left,hd-1});
        if(temp->right != NULL) q.push({temp->right,hd+1});
    }
    cout<<"The Bottom View of Binary Tree is: ";
    for(auto x:mp){
        cout<<x.second<<" ";
    }
    cout<<endl;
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
    LeftView(root);
    RightView(root);
    TopView(root);
    BottomView(root);
    return 0;
}