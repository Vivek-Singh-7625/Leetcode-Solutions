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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)   return root;
        else if(root->val > key)    root->left = deleteNode(root->left,key);
        else if(root->val < key)    root->right = deleteNode(root->right,key);
        else{
            TreeNode *p , *q ;
            if(root->right){
                p = root->right;
                q = root;
                while(p->left)  q = p , p = p->left;
                root->val = p->val;
                if(q == root)   q->right = p->right;
                else    q->left = p->right;
                delete p;
            }
            else if(root->left){
                p = root->left;
                q = root;
                while(p->right)  q = p , p = p->right;
                root->val = p->val;
                if(q == root)   q->left = p->left;
                else    q->right = p->left;
                delete p;
            }
            else{
                delete root;
                return NULL;
            }
        }
        return root;
    }
};