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
class FindElements {
public:
    vector<bool> p = vector<bool>(1e6+1);

    FindElements(TreeNode* root) {
        root->val = 0;
        p[0] = true;
        fix(root, 0);
    }
    void fix(TreeNode* root, long long v) {
        long long x;
        if(root->left) {
            x = v*2 + 1;
            if(x <= 1e6) {
                p[x] = true;
                fix(root->left, x);
            }
        }
        if(root->right) {
            x = v*2 + 2;
            if(x <= 1e6) {
                p[x] = true;
                fix(root->right, x);
            }
        }
    }
    bool find(int x) {
        return p[x];
    }
};

/**
 * Your FindElements object will be instantiated and called as such:
 * FindElements* obj = new FindElements(root);
 * bool param_1 = obj->find(target);
 */