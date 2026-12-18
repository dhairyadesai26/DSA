/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* root,vector<int>& path,string s){
          if(root==nullptr) return;
          s += to_string(root->val);
          if(root->left==nullptr && root->right==nullptr){
             path.push_back(stoi(s));
             return;
          }
          solve(root->left,path,s);
          solve(root->right,path,s);
          

    }
    int sumNumbers(TreeNode* root) {
         vector<int> path;
         solve(root,path,"");
         int sum=0;
         for(int i=0;i<path.size();i++){
            sum+=path[i];
         }
         return sum;

        
    }
};