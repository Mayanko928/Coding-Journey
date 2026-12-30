#include <iostream>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};

void InOrder(TreeNode* Node){
    if(Node==nullptr) return;
    InOrder(Node->left);
    cout<<Node-> val<<" ";
    InOrder(Node->right);
}

void PreOrder(TreeNode* Node){
    if(Node==nullptr) return;
    cout<<Node-> val<<" ";
    PreOrder(Node->left);
    PreOrder(Node->right);
}

void PostOrder(TreeNode* Node){
    if(Node==nullptr) return;
    PostOrder(Node->left);
    PostOrder(Node->right);
    cout<<Node-> val<<" ";
}

int main() {
    
    //Depth First Search(DFS)
    /*
    InOrder : Left Root Right
    PreOrder : Root Left Right
    PostOrder : Left Right Root
    */

    //Breadth First Search(BFS)

    return 0;
}   