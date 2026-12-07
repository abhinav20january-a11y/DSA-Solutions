#include <bits/stdc++.h>
using namespace std;
int stindex=0;
struct node{
  int val;
  node *left;
  node *right;
  node(int data){
    val=data;
    left=NULL;
    right=NULL;
  }
};

node *build(vector<int>&inorder,vector<int>&preorder,int start,int end){
  if(start>end){
    return NULL;
  }
  node *root=new node(preorder[stindex]);
  stindex++;
  int mid=start;
  while(inorder[mid]!=root->val){
    mid++;
  }
  root->left=build(inorder,preorder,start,mid-1);
    root->right=build(inorder,preorder,mid+1,end);
  return root;

  
};
int cnt(node *root){
  if(root==NULL){
    return 0;
  }
  int left=cnt(root->left);
  int right=cnt(root->right);
  return max(root->val,max(left,right));
}

|


int main() {
  int n;
  cin>>n;
  vector<int>inorder(n);
  vector<int>preorder(n);
  for(int i=0;i<n;i++){
    cin>>preorder[i];
    
  }
   for(int i=0;i<n;i++){
     cin>>inorder[i];
    
  }
  node *root=build(inorder,preorder,0,n-1);
  int c=cnt(root);
  cout<<c;
  
  

    return 0;
}
