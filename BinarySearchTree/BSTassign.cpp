#include <bits/stdc++.h>
using namespace std;
class TreeNode {
    public:
    TreeNode*left;
    TreeNode*right;
    int data;
    TreeNode(int val)
    {
        data=val;
        left=nullptr;
        right=nullptr;
    }
};
TreeNode* insert(TreeNode *&root,int ele)
{
    if(!root)
    return new TreeNode(ele);
    if(ele<root->data)
    {
        root->left=insert(root->left,ele);
    }
    else{
        root->right=insert(root->right,ele);
    }
    return root;
}
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode *root=nullptr;
        for(auto i:preorder)
        {
            root=insert(root,i);
        }
        return root;
    }
    void levelorderTraversal(TreeNode *root)
{
    if(!root)
    return;
    queue<TreeNode*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty())
    {
        int level=q.size();
        for(int i=0;i<level;i++)
        {
            TreeNode* front=q.front();
            q.pop();
            if(front==NULL)
            {
                cout<<endl;
                if(!q.empty())
                q.push(NULL);
            }
            else{
                cout<<front->data;
                if(i<level-1)
                cout<<" ";
                if(front->left)
                q.push(front->left);
                if(front->right)
                q.push(front->right);
            }
        }
    }
}

//better method
TreeNode *build(int &i,int min_val,int max_val,vector<int>&pre)
{
    if(i>=pre.size())
    {
        return nullptr;
    }
    TreeNode *root=nullptr;
    if(pre[i]>=min_val&&pre[i]<=max_val)
    {
        root=new TreeNode(pre[i++]);
        root->left=build(i,min_val,root->data,pre);
        root->right=build(i,root->data,max_val,pre);
    }
    return root;
}
    TreeNode* bstFromPreorder2(vector<int>& preorder) {
        int max_val=INT_MAX;
        int min_val=INT_MIN;
        int i=0;
        return build(i,min_val,max_val,preorder);
    }
    //finding predecessor 
    Node* findPredecessor(Node* root, Node* p) {
    Node* pred = nullptr;
    Node* curr = root;

    while (curr != nullptr) {
        if (curr->data < p->data) {
            pred = curr;
            curr = curr->right;
        } else {
            curr = curr->left;
        }
    }
    return pred;
}
//inorder succerssor
 public int inorderSuccessor(Node root, Node x) {
        // add code here.
        int ans=-1;
        Node curr=root;
        while(curr!=null)
        {
            if(curr.data>x.data)
            {
                ans=curr.data;
                curr=curr.left;
            }
            else{
                curr=curr.right;
            }
        }
        return ans;
    }

    //Build a balanced bst
     vector<int> arr;

    void inorder(TreeNode* root) {
        if (root == nullptr)
            return;
        inorder(root->left);
        arr.push_back(root->val);
        inorder(root->right);
    }

    TreeNode* BuildTree(int s, int e) {
        if (s > e)
            return nullptr;
        int mid = (s + e) >> 1;
        int ans = arr[mid];
        TreeNode* dummy = new TreeNode(ans);
        dummy->left = BuildTree(s, mid - 1);
        dummy->right = BuildTree(mid + 1, e);
        return dummy;
    }


    TreeNode* balanceBST(TreeNode* root) {
        inorder(root);
        return BuildTree(0, arr.size() - 1);
    }
    //Count bst in range
      int sum=0;
    void inorder(TreeNode root,int low,int high)
    {
      if(root==null)
      return;
      inorder(root.left,low,high);
    if(root.val>=low&&root.val<=high)
    {
      sum+=root.val;
    }
      inorder(root.right,low,high);
    }
    //smart approach
     public int rangeSumBST(TreeNode root, int low, int high) {
        if(root==null)
        return 0;
        int ans=0;
        boolean istrue=false;
        if(root.val>=low&&root.val<=high)
        {
            ans+=root.val;
            istrue=true;
        }
        if(istrue)
        {
            ans+=rangeSumBST(root.left,low,high)+rangeSumBST(root.right,low,high);
        }
        else if(root.val<low)
        {
            ans+=rangeSumBST(root.right,low,high);
        }
        else if(root.val>high)
        {
            ans+=rangeSumBST(root.left,low,high);

        }
        return ans;
    }
    //Brothers from different root brute force
      void finding(Node *root1,int curr,int x,int &ans)
  {
      if(!root1)
      return;
      if(curr+root1->data==x)
      {
          ans++;
      }
      finding(root1->left,curr,x,ans);
      finding(root1->right,curr,x,ans);
  }
  void search(Node* root1, Node* root2, int x,int &ans)
  {
      if(!root2)
      return;
      int curr=root2->data;
      finding(root1,curr,x,ans);
      search(root1,root2->left,x,ans);
      search(root1,root2->right,x,ans);
  }
    int countPairs(Node* root1, Node* root2, int x) {
        if(!root1||!root2)
        return 0;
        int ans=0;
        search(root1,root2,x,ans);
        return ans;
        
        
    }
    //Method two using inorder and reverse inorder traversal then using simple two pointer approach
      void inorderT(Node*root,vector<int>&ans)
  {
      if(!root)
      return;
      inorderT(root->left,ans);
      ans.push_back(root->data);
      inorderT(root->right,ans);
      
  }
  void revinorderT(Node* root,vector<int>&ans)
  {
        if(!root)
      return;
      
        revinorderT(root->right,ans);
      ans.push_back(root->data);
       revinorderT(root->left,ans);
      
  }
    int countPairs(Node* root1, Node* root2, int x) {
        int ans=0;
        vector<int>inorder;
        vector<int>revinorder;
        inorderT(root1,inorder);
        revinorderT(root2,revinorder);
        int i=0,j=0;
        int n1=inorder.size();
        int n2=revinorder.size();
        while(i<n1&&j<n2)
        {
            int sum=inorder[i]+revinorder[j];
            if(sum==x)
            {
                ans++;
                i++;j++;
            }
            else if(sum<x)
            {
                i++;
            }
            else{
                j++;
            }
        }
        return ans;
        
    }
    //using own stack instead of system stack and not using extra vectorial space
        int countPairs(Node* root1, Node* root2, int x) {
        int ans=0;
        Node *a=root1;
        Node *b=root2;
        stack<Node*>s1,s2;
        while(true)
        {
            while(a)
            {
                s1.push(a);
                a=a->left;
            }
            while(b)
            {
                s2.push(b);
                b=b->right;
            }
            if(s1.empty()||s2.empty())// its like loop break
            break;
            auto val1=s1.top();
            auto val2=s2.top();
            int sum=val1->data+val2->data;
            if(sum==x)
            {
                ans++;
                s1.pop();
                s2.pop();
                a=val1->right;
                b=val2->left;
                
            }
            else if(sum<x)
            {
                s1.pop();
                a=val1->right;

            }
            else{
                s2.pop();
                b=val2->left;
            }
        }
        return ans;
        }
        // inorder using a stack
        void inorderTraversal(TreeNode* root) {
    stack<TreeNode*> st;
    TreeNode* curr = root;

    while (curr != nullptr || !st.empty()) {
        // Reach the leftmost node of the current node
        while (curr != nullptr) {
            st.push(curr);
            curr = curr->left;
        }

        // Current is nullptr at this point
        curr = st.top();
        st.pop();

        cout << curr->val << " "; // Visit the node

        // Go to the right subtree
        curr = curr->right;
    }
}
    

int main()
{
    vector<int>ans={8,5,10,1,7,10,12};
// TreeNode*root=bstFromPreorder2(ans);
levelorderTraversal(bstFromPreorder2(ans));

    //     TreeNode* root = new TreeNode(8);
    // root->left = new TreeNode(5);
    // root->right = new TreeNode(10);
    
    // root->left->left = new TreeNode(1);
    // root->left->right = new TreeNode(7);
    
    // // Skip root->right->left since it's null
    // root->right->right = new TreeNode(12);

// levelorderTraversal(root);
  
}