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
    unordered_map<int,int> mpp;
    vector<int> findFrequentTreeSum(TreeNode* root) {
        vector<int> ans;
        mst(root);
        int t = 0;
        for(auto& [k,v] : mpp)  t = max(v,t);
        for(auto& [k,v] : mpp){
            if(v == t)  ans.push_back(k);
        }
        return ans;
    }
    void mst(TreeNode* root){
        if(root->left){
            mst(root->left);
            root->val += root->left->val;
        }
        if(root->right){
            mst(root->right);
            root->val += root->right->val;
        }
        mpp[root->val]++;
    }
};