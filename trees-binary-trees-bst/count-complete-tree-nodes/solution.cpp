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
//class Solution {
//public:
    // int countNodes(TreeNode* root) {
    //     if(root==NULL){
    //         return 0;
    //     }
    //     int left=countNodes(root->left);
    //    int right=countNodes(root->right);
    //    return 1+left+right;

        
    // }
    class Solution {
public:
    int countNodes(TreeNode* root) {
        if(root == NULL)
            return 0;

        int lh = 0, rh = 0;

        TreeNode* l = root;
        TreeNode* r = root;

        while(l != NULL) {
            lh++;
            l = l->left;
        }

        while(r != NULL) {
            rh++;
            r = r->right;
        }

        if(lh == rh)
            return (1 << lh) - 1;

        return 1 + countNodes(root->left)
                 + countNodes(root->right);
    }
};
