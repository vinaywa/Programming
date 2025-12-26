#include<bits/stdc++.h>
using namespace std;
//Construct a tree from inorder and preorder Traversal    
int Findindex(vector<int>& inorder,int ele)
{
    for(int i=0;i<inorder.size();i++)
    {
        if(inorder[i]==ele)
        return i;
    }
    return -1;
}
TreeNode *construct(vector<int>& preorder, vector<int>& inorder,int &preorderStart,int inorderStart,int inorderEnd,int size )
{
   //base cases
   if(preorderIndex>=size)
   return NULL;
   if(inorderStart>inorderEnd)
   return NULL;
   int element=preorder[preorderIndex];
   preorderIndex++;
   TreeNode* build=new TreeNode(element);
   int elementIndex=Findindex(inorder,element);

   
   build->left=construct(preorder,inorder,preorderIndex,inorderStart,elementIndex-1,size);
     build->right=construct(preorder,inorder,preorderIndex,elementIndex+1,inorderEnd,size);
     return build;


}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preorderIndex=0;
        int inorderStart=0;
        int inorderEnd=inorder.size()-1;
        int size=preorder.size();
        TreeNode* ans=construct(preorder,inorder,preorderIndex,inorderStart,inorderEnd,size);
return ans;

    }
    //Little optimised we stored indexes in a map with value
    
    void ValToindex(unordered_map<int,int>&mp,vector<int>&inorder)
{
  for(int i=0;i<inorder.size();i++)
  {
    mp[inorder[i]]=i;
  }
}
TreeNode *construct(unordered_map<int,int>&mp,vector<int>& preorder, vector<int>& inorder,int &preorderStart,int inorderStart,int inorderEnd,int size )
{
   //base cases
   if(preorderStart>=size){
   return NULL;
   }
   if(inorderStart>inorderEnd){
   return NULL;
   }
   int element=preorder[preorderStart];
   preorderStart++;
   TreeNode* build=new TreeNode(element);
   int elementIndex=mp[element];


  
   build->left=construct(mp,preorder,inorder,preorderStart,inorderStart,elementIndex-1,size);

     build->right=construct(mp,preorder,inorder,preorderStart,elementIndex+1,inorderEnd,size);
     return build;


}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preorderStart=0;
        int inorderStart=0;
        int inorderEnd=inorder.size()-1;
        int size=preorder.size();
        unordered_map<int,int>mp;
       ValToindex(mp,inorder);
        TreeNode* ans=construct(mp,preorder,inorder,preorderStart,inorderStart,inorderEnd,size);
return ans;

    }

    /// Construct a Tree from inorder and postorder int this approach we iterate on postorder array
    // from the end and build our right tree first rest all things remain the same;
    void ValToindex(unordered_map<int,int>&mp,vector<int>&inorder)
    {
      for(int i=0;i<inorder.size();i++)
      {
        mp[inorder[i]]=i;
      }
    }
    TreeNode* ConstructAns(unordered_map<int,int>&mp,vector<int>&inorder,vector<int>&postorder,int &postorderIndex,int inorderS,int inorderE)
    {
    
    if(postorderIndex<0)
    return NULL;
    if(inorderS>inorderE){
        cout<<"Condition 2: "<<inorderS<<"->"<<inorderE<<endl;
    return NULL;
    }
    int element=postorder[postorderIndex];
    postorderIndex--;
    TreeNode *newNode=new TreeNode(element);
    int elementIndex=mp[element];
    cout<<"Building Right: Element: "<<element<<" "<<inorderS<<"->"<<inorderE<<endl;
    newNode->right=ConstructAns(mp,inorder,postorder,postorderIndex,elementIndex+1,inorderE);
    newNode->left=ConstructAns(mp,inorder,postorder,postorderIndex,inorderS,elementIndex-1);
    return newNode;
    }
        TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
    
    int postorderIndex=postorder.size()-1;
    int inorderS=0;
    int inorderE=inorder.size()-1;
    unordered_map<int,int>mp;
    ValToindex(mp,inorder);
    TreeNode* ans=ConstructAns(mp,inorder,postorder,postorderIndex,inorderS,inorderE);
    return ans;
            
        }

    // Boundary tree traversal a bit difficult using 5 steps to solve this 
    //brute force
    void pushleafs(Node* root, vector<int>& leaves) {
    if (!root) return;

    // If it is a leaf node
    if (!root->left && !root->right) {
        leaves.push_back(root->data);
    }

    // Recurse on left and right subtrees
    pushleafs(root->left, leaves);
    pushleafs(root->right, leaves);
}
    vector<int> boundaryTraversal(Node *root) {
        // code here
        if(!root)
        return {};
        vector<int>ans;
        ans.push_back(root->data);
        vector<int>left;
        vector<int>leaf;
        vector<int>revright;
        if(root->left==NULL&&root->right==NULL)
        return ans;
        Node *t=root->left;
        
        while(t!=nullptr)
        {
            if(!(t->left==nullptr&&t->right==nullptr))
            {
                  left.push_back(t->data);
            }
            
              if(t->left)
           {
               t=t->left;
           }
           else{
               t=t->right;
           }
        }
        
      pushleafs(root,leaf);
     
      Node *t2=root->right;
     
          while(t2!=nullptr)
          {
               if(!(t2->left==nullptr&&t2->right==nullptr))
            {
                revright.push_back(t2->data);
                
            }
           if(t2->right)
           {
               t2=t2->right;
           }
           else{
               t2=t2->left;
           }
          }
      
 reverse(revright.begin(),revright.end());
 for(auto i:left)
 {
     ans.push_back(i);
 }
  for(auto i:leaf)
 {
     ans.push_back(i);
 }
  for(auto i:revright)
 {
     ans.push_back(i);
 }
        return ans;
        
    }
    
    void LeftSubtree(Node *root,vector<int>&ans)
  {
      if(!root)
      return;
      if(root->left==NULL&&root->right==NULL)
      return;
      ans.push_back(root->data);
      if(root->left!=NULL)
      LeftSubtree(root->left,ans);
      else
        LeftSubtree(root->right,ans);
  }
  void LeafNodes(Node*root,vector<int>&ans)
  {
      if(!root)
      return;
      if(root->left==NULL&&root->right==NULL)
      {
          ans.push_back(root->data);
      }
      LeafNodes(root->left,ans);
      LeafNodes(root->right,ans);
  }
   void RightSubtree(Node*root,vector<int>&ans)
   {
       if(!root)
       return;
      if(root->left==NULL&&root->right==NULL)
      return;
      if(root->right!=NULL)
      RightSubtree(root->right,ans);
      else
        RightSubtree(root->left,ans);
        
        ans.push_back(root->data);
      
   }
    vector<int> boundaryTraversal(Node *root) {
        // code here
        vector<int>ans;
        //A push back root node
        ans.push_back(root->data);
        //B Pushing left subtree boundary in the vector
        LeftSubtree(root->left,ans);
        //C Pushing left leaf nodes data in the vector
        LeafNodes(root->left,ans);
        //D  Pushing right leaf nodes data in the vector
        LeafNodes(root->right,ans);
        //E Traversing the trees right datas in reverse order using backtracking
        RightSubtree(root->right,ans);
        return ans;
    }
    //left view using levelorder
    void levelordertraverse(Node *root, vector<int>&ans)
  {
      if(!root)
      return;
      queue<Node*>q;
      q.push(root);
      while(!q.empty())
      {
          int size=q.size();
          vector<int>res;
          for(int i=0;i<size;i++)
          {
              Node *front=q.front();
               q.pop();
              res.push_back(front->data);
              if(front->left)
              {
                  q.push(front->left);
              }
              if(front->right)
              {
                  q.push(front->right);
              }
          }
          ans.push_back(res[0]);
         
          
      }
      
  }
    ///Left View of a tree and right view
    void solve(Node*root,int lvl,vector<int>&ans)
    {
        if(!root)
        return;
        if(lvl==ans.size())
        ans.push_back(root->data);
        
   
        solve(root->left,lvl+1,ans);
        solve(root->right,lvl+1,ans);
    }
    //right view using levelorder
    void levelordertraverse(TreeNode *root, vector<int>&ans)
  {
      if(!root)
      return;
      queue<TreeNode*>q;
      q.push(root);
      while(!q.empty())
      {
          int size=q.size();
          vector<int>res;
          for(int i=0;i<size;i++)
          {
              TreeNode *front=q.front();
               q.pop();
              res.push_back(front->val);
              if(front->left)
              {
                  q.push(front->left);
              }
              if(front->right)
              {
                  q.push(front->right);
              }
          }
          ans.push_back(res[res.size()-1]);
         
          
      }
      
  }

    //Right view
    void solve(Node*root,int lvl,vector<int>&ans)
    {
        if(!root)
        return;
        if(lvl==ans.size())
        ans.push_back(root->data);
        
        solve(root->right,lvl+1,ans);
        solve(root->left,lvl+1,ans);
    }
    //top view
    vector<int> topView(Node *root) {
        // code here
      queue<pair<Node*,int>>q;
      q.push(make_pair(root,0));
      unordered_map<int,Node*>mp;
      int maxdist=INT_MIN;
      int mindist=INT_MAX;
      while(!q.empty())
      {
          pair<Node*,int> front=q.front();
          q.pop();
          Node* frontnode=front.first;
          int hd=front.second;
          maxdist=max(maxdist,hd);
          mindist=min(mindist,hd);
          if(mp.find(hd)==mp.end())
          {
              mp[hd]=frontnode;
          }
          if(frontnode->left)
          {
              q.push(make_pair(frontnode->left,hd-1));
          }
            if(frontnode->right)
          {
              q.push(make_pair(frontnode->right,hd+1));
          }
          
      }
      vector<int>ans;
      for(int i=mindist;i<=maxdist;i++)
      {
          Node *temp=mp[i];
          ans.push_back(temp->data);
      }
      return ans;
    }
int main()
{

}