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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root)   return 0;
        int ans = 0;
        queue<pair<TreeNode*,int>> q; 
        q.push({root,0});
        while(!q.empty()){
            int first = q.front().second;
            int last = first;
            int n = q.size();
            for(int i = 0 ; i < n ; i++){
                TreeNode *temp = q.front().first;
                unsigned int idx = q.front().second - first;
                q.pop();
                last = idx;
                if(temp->left)  q.push({temp->left,idx*2});
                if(temp->right)  q.push({temp->right,idx*2+1});
            }
            ans = max(ans,last+1);
        }
        return ans;
    }
};