#include<bits/stdc++.h>
using namespace std;
//Two sum of BST used simple brute force approach using vector
void store(TreeNode* &root,vector<int>&ans)
{
    if(!root)
    return;
    ans.push_back(root->val);
    //left ki call
    store(root->left,ans);
    //right ki call
    store(root->right,ans);
}
    bool findTarget(TreeNode* root, int k) {
        vector<int>ans;
          store(root,ans);
       for(int i=0;i<ans.size();i++)
       {
        int sum=0;
        for(int j=0;j<ans.size();j++)
        {
            sum=ans[i]+ans[j];
            if(sum==k&&i!=j){
            return true;
            }
        }
       }
          return false;
    }

    //Real approach
    void store(TreeNode* &root,vector<int>&inorder)
{
    if(!root)
    return;
    //LNR
    store(root->left,inorder);
    inorder.push_back(root->val);
    store(root->right,inorder);
}
    bool findTarget(TreeNode* root, int k) {
        vector<int>inorder;
store(root,inorder);
int s=0;
int e=inorder.size()-1;
while(s<e)
{
    int sum=inorder[s]+inorder[e];
    if(sum==k)
    return true;
    else if(sum>k)
    e--;
    else
    s++;
}
return false;
    }
    //BST TO GST
    void store(TreeNode*root,vector<int>&ans)
{
    if(!root)
    return;
    //lnr
    store(root->left,ans);
    ans.push_back(root->val);
    store(root->right,ans);
}
void updatetree(TreeNode*root,vector<int>&ans,int &index)
{
    if(!root)
    return;
    //lnr
    updatetree(root->left,ans,index);
     root->val=ans[index];
     index++;
    updatetree(root->right,ans,index);

}
     
    TreeNode* bstToGst(TreeNode* root) {
        if(!root)
        return NULL;
        vector<int>inorder;
        store(root,inorder);
        int s=0;
        for(int i=inorder.size()-1;i>=0;i--)
        {
          s+=inorder[i];
         inorder[i]=s;
        }
        int index=0;
      updatetree(root,inorder,index);
        return root;
    }
    //Only Little help from gpt
    //Find kth smallest element in a BST
    void Getit(TreeNode* root,int &k,int &ele)
{
      if(!root)
        return;
        Getit(root->left,k,ele);
        k--;
        if(k==0)
        {
            ele=root->val;
            return;
        }
         Getit(root->right,k,ele);
}
    int kthSmallest(TreeNode* root, int k) {
        if(!root)
        return -1;
       
        int ele=0;
        Getit(root,k,ele);
 
      
        return ele;
    }
    //Another way using inorder traversal property
    void inorder(TreeNode* root, int &k,int &ele)
    {
        if(!root)
        return;
        //LNR
        inorder(root->left,k,ele);
        k--;
        if(k==0)
        {
            ele=root->val;
            return;
        }
        inorder(root->right,k,ele);
    }
    int kthSmallest(TreeNode* root, int k) {
        int ele=0;
        inorder(root,k,ele);
        return ele;
    }

    //using Recursion
    class Solution {
        public:
            int kthSmallest(TreeNode* root, int &k) {
                if(!root)
                return -1;
               int leftpart= kthSmallest(root->left,k);
                   if (leftpart != -1) return leftpart;
               
                k--;
                if(k==0)
                return root->val;
               int rightpart= kthSmallest(root->right,k);
                   if (rightpart != -1) return rightpart;
                  
        
              return -1;
            }
            //Lowest Common Ancestor
            TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
                if(!root)
              return NULL;
              if(p->val<root->val&&q->val<root->val)
              {
                 
                  TreeNode *leftans=lowestCommonAncestor(root->left,p,q);
                  if(leftans!=NULL)
                  return leftans;
              }
              else if(p->val>root->val&&q->val>root->val)
              {
                  TreeNode *rightans=lowestCommonAncestor(root->right,p,q);
                  if(rightans!=NULL)
                  return rightans;
      
      
              }
              
         
              return root;
              
      
          }
int main()
{

}