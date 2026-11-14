#include<iostream>
#include<queue>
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
void LevelOrder(TreeNode* root){
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        int Size = q.size();
        for(int i=0;i<Size;i++){
            TreeNode* temp = q.front();
            q.pop();
            cout<<temp->val<<" -> ";
            if(temp->left != NULL) q.push(temp->left);
            if(temp->right != NULL) q.push(temp->right);
        }
        cout<<endl;  
    }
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

    LevelOrder(a);
    
    return 0;
}