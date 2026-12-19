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
    int findSecondMinimumValue(TreeNode* root) {
        long long a = LLONG_MAX , b = LLONG_MAX , c = root->val;
        if(root->left)  a = solver(root->left,a,c);
        if(root->right) b = solver(root->right,b,c);
        long long p = min(a,b);
        if(p != c and p != LLONG_MAX)    return p;
        if(a != c and a != LLONG_MAX)    return a;
        if(b != c and b != LLONG_MAX)    return b;
        return -1;
    }
    long long solver(TreeNode* root , long long& x , long long& ne){
        if(root->right) solver(root->right,x,ne);
        if(root->left)  solver(root->left,x,ne);
        long long t = root->val;
        if(t != ne) x = min(t,x);
        return x;
    }
};