#include<bits/stdc++.h>
using namespace std;
class TreeNode{
    public:
    TreeNode*root;
    TreeNode*left;
    TreeNode*right;
    int val;
TreeNode(int v)
{
this->val=v;
left=NULL;
right=NULL;
}


    
}
//optimised way to find balanced tree
int height(TreeNode* root,bool  &flag)
{
    if(root==NULL)
    return 0;
    int lh=height(root->left,flag);
    int rh=height(root->right,flag);
    if(flag &&abs(lh-rh)>1)
    {
        flag=false;
    }
    return max(lh,rh)+1;


}
    bool isBalanced(TreeNode* root) {
        bool flag=true;
        height(root,flag);
        return flag;
    }

    //same tree
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p && !q)
        return true;
        if(p && q)
        {
            return (p->val==q->val)&&isSameTree(p->left,q->left)&&isSameTree(p->right,q->right);
        }
        return false;
    }
    bool symmetry(TreeNode *p,TreeNode *q)
{
    if(!p && !q)
    return true;
    if(p && q)
    {
        return (p->val==q->val)&&symmetry(p->left,q->right)&&
        symmetry(p->right,q->left);
    }
    return false;
}
    bool isSymmetric(TreeNode* root) {
       TreeNode *p=root->left;
       TreeNode *q=root->right;
      return symmetry(p,q);
    }

    //transform tree
    int sum(Node *&node)
    {
        if(!node)
        return 0;
        if(!node->left && !node->right)
        {
            int temp=node->data;
            node->data=0;
            return temp;
            
        }
        int lsum=sum(node->left);
        int rsum=sum(node->right);
        int temp=node->data;
        node->data=lsum+rsum;
        return node->data+temp;
        
    }
    void toSumTree(Node *node) {
        // Your code here
        sum(node);
    }
    // diagonal traversal
    void helper(map<int,vector<int>>&mp,int level,Node *root)
  {
      if(!root)
      return ;
      mp[level].push_back(root->data);
      helper(mp,level+1,root->left);
      helper(mp,level,root->right);

      
      
  }
    vector<int> diagonal(Node *root) {
        // code here
        vector<int>ans;
        map<int,vector<int>>mp;
        helper(mp,0,root);
        for(int i=0;i<mp.size();i++)
        {
            for(auto j:mp[i])
            {
                ans.push_back(j);
            }
        }
        return ans;
        
    }
    //queue approach
    vector<int> diagonal(Node *root) {
        // code here
        vector<int>ans;
        queue<Node*>q;
        q.push(root);
        while(!q.empty())
        {
            Node *temp=q.front();
            q.pop();
            while(temp)
            {
                ans.push_back(temp->data);
                if(temp->left)
                q.push(temp->left);
                temp=temp->right;
            }
        }
        return ans;
    }
    //vertical traversal failed
    void solve(unordered_map<TreeNode*,pair<int,int>>&mp,TreeNode*root,TreeNode*prev)
{
    if(!root)
    return ;
   
        mp[root]={mp[prev].first+1,mp[prev].second+(root==prev->left?-1:1)};
       
    
    
        solve(mp,root->left,root);
        solve(mp,root->right,root); 
    


}

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>>ans;
        if(!root)
        return ans;
        unordered_map<TreeNode*,pair<int,int>>mp;
        mp[root]={0,0};
        solve(mp,root->left,root);
         solve(mp, root->right, root);
    map<int,vector<int>>mp2;
    for(auto i:mp)
    {
        mp2[i.second.second].push_back(i.first->val);
    }
    for(auto i:mp2)
    {
        vector<int>temp;
        for(auto j:i.second)
        {
           temp.push_back(j);
        }
        if(temp.size()>1)
        sort(temp.begin(),temp.end());

        ans.push_back(temp);
        
    }

return ans;
    }

    //now real solution
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        queue<pair<TreeNode*, pair<int, int>>> q;
        vector<vector<int>> ans;
        
        if (!root) return ans;
        
        q.push({root, {0, 0}});
        map<int, map<int, multiset<int>>> mp; // To hold the nodes' values

        while (!q.empty()) {
            auto front = q.front();
            q.pop();
            TreeNode* node = front.first;
            int row = front.second.first;
            int col = front.second.second;

            // Ensure that 'col' and 'row' keys exist in the map
            mp[col][row].insert(node->val);

            if (node->left) {
                q.push({node->left, {row + 1, col - 1}});
            }
            if (node->right) {
                q.push({node->right, {row + 1, col + 1}});
            }
        }

        // Collect the results
        for (auto& entry : mp) {
            vector<int> temp;
            for (auto& row_entry : entry.second) {
                temp.insert(temp.end(), row_entry.second.begin(), row_entry.second.end());
            }
            ans.push_back(temp);
        }

        return ans;
    }







    //Pathsum 3
    void solve(TreeNode* root,long long sum,int &ans)
{
     
    if(!root)
    return ;
   
    if(sum==root->val)
    ans++;
    solve(root->left,sum-root->val,ans);
    solve(root->right,sum-root->val,ans);


}
    int pathSum(TreeNode* root, long long targetSum) {
        if(!root)
        return 0;
        solve(root,targetSum,ans);
        pathSum(root->left,targetSum);
        pathSum(root->right,targetSum);
        return ans;
    }
    //Morris Traversal
      vector<int> inorderTraversal(TreeNode* root) {
        vector<int>ans;
        TreeNode*curr=root;
        while(curr)
        {
            // if left is null visit it
            if(curr->left==NULL)
            {
                ans.push_back(curr->val);
                curr=curr->right;
            }
            else{
                 //Predecessor
                TreeNode*pred=curr->left;
                while(pred->right!=curr&&pred->right!=NULL)
                {
                    pred=pred->right;
                }
                if(pred->right==NULL)
                {
                    pred->right=curr;
                    curr=curr->left;
                }
                else{
                    pred->right=NULL;
                    ans.push_back(curr->val);
                    curr=curr->right;
                }

        }
    }
    return ans;
    }
    //Morris Traversal preorder
    vector<int> preorderTraversal(TreeNode* root) {
    vector<int> ans;
    TreeNode* curr = root;
    while (curr) {
        if (curr->left == NULL) {
            ans.push_back(curr->val);
            curr = curr->right;
        } else {
            TreeNode* pred = curr->left;
            while (pred->right != NULL && pred->right != curr) {
                pred = pred->right;
            }

            if (pred->right == NULL) {
                ans.push_back(curr->val);  // Visit node before going left
                pred->right = curr;
                curr = curr->left;
            } else {
                pred->right = NULL;
                curr = curr->right;
            }
        }
    }
    return ans;
}
//Flatten a BT to LL Brute Force using preorder traversal it can be morris or normal recursive then simply connecting right nodes
   void flatten(TreeNode* root) {
        vector<int> ans;
        if(!root)
        return;
      
        preorderTraversal(root,ans);
       
        TreeNode*temp=root;
        root->left=NULL;
        root->right=NULL;
        for(int i=1;i<ans.size();i++)
        {
        temp->right=new TreeNode(ans[i]);
        temp=temp->right;
        }
    }
    //optimised solution  connecting links
      void flatten(TreeNode* root) {
        if(!root)
        return;
        TreeNode*curr=root;
        while(curr)
        {
            if(curr->left){
            TreeNode*pred=curr->left;
            while(pred->right!=curr&&pred->right)
            {
                pred=pred->right;
            }
            pred->right=curr->right;
            curr->right=curr->left;
            curr->left=NULL;

        }
            
        curr=curr->right;
        }
      }
    //Longest Bloodline
     pair<int,int> height(TreeNode *root)
  {
      if(!root)
      return {0,0};
      auto lh=height(root->left);
      auto rh=height(root->right);
      int sum=root->val;
      if(lh.first==rh.first)
      {
          sum+=max(lh.second,rh.second);
      }
      else if(lh.first>rh.first)
      {
          sum+=lh.second;
      }
      else{
          sum+=rh.second;
      }
      return {max(lh.first,rh.first)+1,sum};
  }
    int sumOfLongRootToLeafPath(TreeNode *root) {
        // code here
        auto h=height(root);
        return h.second;
    }

    // given a binary tree calculate maximum sum of non adjacent nodes
        pair<int,int> helper(TreeNode *root)
    {
        if(!root)
        return {0,0};
        auto l=helper(root->left);
        auto r=helper(root->right);
        
        int a=root->val+l.second+r.second;
        int b=max(l.first,l.second)+max(r.first,r.second);
        return {a,b};
        
        
    }
    int getMaxSum(TreeNode *root) {
        // code here
       pair<int,int>ans=helper(root);
       return max(ans.first,ans.second);
       
    
    }
    //duplicate subtree
    vector<TreeNode*>ans;
unordered_map<string,int>mp;
string solve(TreeNode* root)
{
    if(!root)
    return "N";
    string curr=to_string(root->val);
    string l=solve(root->left);
    string r=solve(root->right);
    string final=curr+","+l+","+r;
    if(mp.find(final)!=mp.end())
    {
        if(mp[final]==1)
        ans.push_back(root);

        mp[final]++;
    }
    else{
        mp[final]=1;
    }
    return final;
}
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        solve(root);
        return ans;
    }
    //burning treee
     int burnit(Node *targetNode,unordered_map<Node*,Node*>parent)
  {
      unordered_map<Node*,bool>isburn;
      queue<Node*>q;
      q.push(targetNode);
      int T=0;
      isburn[targetNode]=true;
      while(!q.empty())
      {
          int size=q.size();
          bool isfire=false;
          for(int i=0;i<size;i++)
          {
              Node *front=q.front();
              q.pop();
              if(front->left && !isburn[front->left])
              {
                  q.push(front->left);
                  isburn[front->left]=true;
                  isfire=true;
              }
              if(front->right && !isburn[front->right])
              {
                  q.push(front->right);
                  isburn[front->right]=true;
                  isfire=true;
              }
              if(parent[front] && !isburn[parent[front]])
              {
                  q.push(parent[front]);
                  isburn[parent[front]]=true;
                  isfire=true;
              }
          }
          if(isfire)
          ++T;
      }
      return T;
  }
  void storeparentnode(unordered_map<Node*,Node*>&parent,Node *root,int target,Node *&targetNode)
  {
      queue<Node*>q;
      q.push(root);
      parent[root]=nullptr;
      while(!q.empty())
      {
          auto front=q.front();
          q.pop();
          if(front->data==target)
          {
              targetNode=front;
          }
          if(front->left)
          {
                q.push(front->left);
              parent[front->left]=front;
            
          }
          if(front->right)
          {
                q.push(front->right);
              parent[front->right]=front;
            
              
          }
      }
      
  }
    int minTime(Node* root, int target) {
        // code here
        unordered_map<Node*,Node*>parent;
        Node *targetNode=NULL;
        storeparentnode(parent,root,target,targetNode);
        return burnit(targetNode,parent);
    
        // for(auto i:parent)
        // {
        //     cout<<i.first->data<<"->"<<i.second->data<<endl;
        // }
        
      
    }
int main()
{

}