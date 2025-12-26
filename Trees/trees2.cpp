#include<bits/stdc++.h>
using namespace std;
//My way to find whether tree is balanced or not i updated a varible flag as false if l-r height>1 else
//it remained unchanged
int getLength(TreeNode *root,bool &flag)
{
    if(!root) return 0;
    int l=getLength(root->left,flag);
    int r=getLength(root->right,flag);
    int t=max(l,r)+1;
    if(abs(l-r)<=1)
    {
        flag=false;
      
    }
    return t;

}
    bool isBalanced(TreeNode* root) {
        bool flag=true;
        getLength(root,flag);
        if(flag)
        return true;

        return false;
    }
    //CLass way
    // 1 case mera left and right ki heights nikal ke compare krne ka baki recursion ka
    int getLength(TreeNode* root)
{
    if(!root)
    return 0;
    int l=getLength(root->left);
    int r=getLength(root->right);
    int t=max(l,r)+1;
    return t;
}
    bool isBalanced(TreeNode* root) {
        if(root==NULL)
        return true;
        //1 case mera
        int left=getLength(root->left);
        int right=getLength(root->right);
        bool status=abs(left-right)<=1;
//baki recursion smbhal lega
        bool l=isBalanced(root->left);
        bool r=isBalanced(root->right);
        if(l&&r&&status)
        return true;
        else
        return false;

    }
    //Reached to the ans almost by myself  
     
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL)
        return NULL;

        if(root==p)
        {
            return root;
        }
        else if(root==q)
        return root;
       
       TreeNode* l=lowestCommonAncestor(root->left,p,q);
       TreeNode* r=lowestCommonAncestor(root->right,p,q);
     if(l==NULL&&r)
     {
        return r;
     }
     else if(l&&r==NULL)
     return l;
     else if(l&&r)
     return root;
     else
     return NULL;

    
    }
    //Proper structured CODE
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root)
        return NULL;
        if(root->val==p->val)
        return root;
       if(root->val==q->val)
       return root;
       TreeNode*left= lowestCommonAncestor(root->left,p,q);
       TreeNode*right= lowestCommonAncestor(root->right,p,q);
       if(left==NULL&&right)
       return right;
       else if(left&&right==NULL)
       return left;
       else if(left&&right)
       return root;
       else
       return NULL;

    }
    //my method to fing path which is given equal to a given target
    bool solve(TreeNode* root, int target,vector<vector<int>>&ans,vector<int>&res,int s)
{
if(!root)
{
return false;
}
s+=root->val;
res.push_back(root->val);
if(root->left==NULL&&root->right==NULL)
{
   if(s==target){
   ans.push_back(res);
   res.pop_back();
   return true;
   }
   else{
   res.pop_back();
   return false;
   }
}
bool l=solve(root->left,target,ans,res,s);
bool r=solve(root->right,target,ans,res,s);

res.pop_back();

return l||r;
}
    vector<vector<int>> pathSum(TreeNode* root, int target) {
        vector<vector<int>>ans;
        vector<int>res;
        solve(root, target,ans,res,0);
        return ans;
    }
    //Same logic bss bool ki jghan void function hai
    void solve(TreeNode* root, int target,vector<vector<int>>&ans,vector<int>&res,int s)
{
if(!root)
{
return;
}
s+=root->val;
res.push_back(root->val);
if(root->left==NULL&&root->right==NULL)
{
   if(s==target){
   ans.push_back(res);
   res.pop_back();
   return;
   }
   else{
   res.pop_back();
   return;
   }
}
solve(root->left,target,ans,res,s);
 solve(root->right,target,ans,res,s);

res.pop_back();

// return;
}
int main()
{

}