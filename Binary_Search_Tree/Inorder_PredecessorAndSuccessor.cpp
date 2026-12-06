#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class TreeNode{
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x){
        this->val = x;
        left = NULL;
        right = NULL;
    }
};
void InorderTraversal1(TreeNode* root,vector<int>&v){
    if(root == NULL) return;
    InorderTraversal1(root->left,v);
    v.push_back(root->val);
    InorderTraversal1(root->right,v);
    return;
}
void InorderTraversal2(TreeNode* root,int key,int* prev,int* curr){
    if(root == NULL) return;
    InorderTraversal2(root->left,key,prev,curr);
    if(root->val == key){
        if((*curr) != INT_MIN) cout<<"Predecessor : "<<(*curr)<<endl;
        else cout<<"Predecessor not Exist."<<endl;
    }
    (*prev) = (*curr);
    (*curr)=root->val;
    if((*prev) == key){
        cout<<"Successor : "<<(*curr)<<endl;
    }
    InorderTraversal2(root->right,key,prev,curr);
    return;
}
void Approach_1(TreeNode* root, int key){
    vector<int>Traversal;
    InorderTraversal1(root,Traversal);
    int i=0;
    while(i<Traversal.size()){
        if(Traversal[i]==key){
            if((i-1)>=0) cout<<"Predecessor : "<<Traversal[i-1]<<endl;
            else cout<<"Predecessor not Exist."<<endl;

            if((i+1)<Traversal.size()) cout<<"Successor : "<<Traversal[i+1]<<endl;
            else cout<<"Succcessor not Exist."<<endl;

            break;
        }
        i++;
    }
    return;
}
void Approach_2(TreeNode* root, int key){
    int prev = INT_MIN;
    int curr = INT_MIN;
    InorderTraversal2(root,key,&prev,&curr);
    return;
}
int main(){
    TreeNode* a = new TreeNode(50);
    TreeNode* b = new TreeNode(30);
    TreeNode* c = new TreeNode(20);
    TreeNode* d = new TreeNode(40);
    TreeNode* e = new TreeNode(70);
    TreeNode* f = new TreeNode(60);
    TreeNode* g = new TreeNode(80);

    a->left = b;
    a->right = e;
    b->left = c;
    b->right = d;
    e->left = f;
    e->right = g;

    int key = 60;

    Approach_1(a,key);
    Approach_2(a,key);

    
    return 0;
}