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
    int stindex=0;
     TreeNode* build(vector<int>& preorder, vector<int>& inorder,int start,int end){
        if(start>end){
            return NULL;
        }
        TreeNode *tree=new TreeNode(preorder[stindex]);
        stindex++;
        int mid=start;
        while(inorder[mid]!=tree->val){
            mid++;
        }
        tree->left=build(preorder,inorder,start,mid-1);
         tree->right=build(preorder, inorder,mid+1,end);
         return tree;


     }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode *root=build(preorder,inorder,0,inorder.size()-1);
        return root;

        
    }
};
