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
    int t = 0;
    vector<int> findFrequentTreeSum(TreeNode* root) {
        mst(root);
        vector<int> ans;
        for(auto& [k,v] : mpp){
            if(v == t) ans.push_back(k);
        }
        return ans;
    }

    int mst(TreeNode* root){
        if(!root) return 0;
        int sum = root->val + mst(root->left) + mst(root->right);
        mpp[sum]++;
        t = max(t, mpp[sum]);
        return sum;
    }
};