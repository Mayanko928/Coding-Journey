#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;
};

vector<vector<int>> LevelOrder(TreeNode* Node){
    vector<vector<int>> ans;
    if(Node==nullptr) return ans;
    queue<TreeNode*> q;
    q.push(Node);
    while(!q.empty()){
        int size=q.size();
        vector<int> level;
        for(int i=0; i<size; i++){
            TreeNode* temp=q.front();
            q.pop();
            if(temp->left!=nullptr) q.push(temp->left);
            if(temp->right!=nullptr) q.push(temp->right);
            level.push_back(temp->val);
        }
        ans.push_back(level);
    }
    return ans;
}

int main() {
    
    return 0;
}