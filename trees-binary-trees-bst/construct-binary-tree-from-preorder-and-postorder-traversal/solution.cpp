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
    int preindex=0;
    TreeNode *build(vector<int>& preorder, vector<int>& postorder,int start,int end){
       if(start>end){
        return NULL;
       }
       TreeNode *root=new TreeNode(preorder[preindex]);
       preindex++;
       if(start==end){
        return root;
       }
       int mid=start;
       while(postorder[mid]!=preorder[preindex]){
        mid++;
       }
       root->left=build(preorder,postorder,start,mid);
       root->right=build(preorder,postorder,mid+1,end-1);
       return root;







    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        TreeNode *root=build(preorder,postorder,0,postorder.size()-1);
        return root;

        
    }
};
