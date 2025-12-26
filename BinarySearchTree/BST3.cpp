#include <bits/stdc++.h>
using namespace std;

TreeNode *solve(vector<int>nums,int s,int e)
{
    if(s>e)
    return NULL;
    int mid=(s+e)/2;
    int element=nums[mid];
    TreeNode *newNode=new TreeNode(element);
    newNode->left=solve(nums,s,mid-1);
    newNode->right=solve(nums,mid+1,e);
    return newNode;
}
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int s=0;
        int e=nums.size()-1;
       TreeNode*ans= solve(nums,s,e);
       return ans;
    }
    
    // bst to circular LL
    void solve(Node *root,Node *&head)
  {
      if(root==NULL)
      return;
      //RNL
      solve(root->right,head);
      root->right=head;
      if(head!=NULL)
      {
          head->left=root;
      }
      head=root;
      solve(root->left,head);
  }
    Node* bToDLL(Node* root) {
        // code here
        Node *head=NULL;
        solve(root,head);
        return head;
    }
    //Another method using inorder traversal
    void solve(Node *root,Node *&head,Node *&tail)
  {
      if(!root)
      return;
      //LNR
      solve(root->left,head,tail);
      if(tail)
      {
          tail->right=root;
          root->left=tail;
          tail=root;
      }
      else{
          head=root;
          tail=root;
      }
      solve(root->right,head,tail);
      
  }
    Node* bToDLL(Node* root) {
        // code here
        Node *head=NULL;
        Node *tail=NULL;
        solve(root,head,tail);
        return head;
    }
    //Sorted Linked list to binary search tree
    int getL(ListNode *&head)
{
    int c=0;
    ListNode *temp=head;
    while(temp!=NULL)
    {
        c++;
        temp=temp->next;
    }
    return c;
}
TreeNode *solve(ListNode *&head,int n)
{
if(head==NULL||n<=0)
return NULL;



//LNR
TreeNode *leftsubtree=solve(head,n/2);
//current N
TreeNode*root =new TreeNode (head->val);
root->left=leftsubtree;
head=head->next;
//R
TreeNode *rightsubtree=solve(head,n-n/2-1);
root->right=rightsubtree;
return root;

}
    TreeNode* sortedListToBST(ListNode* head) {
        int n=getL(head);
        TreeNode *root=solve(head,n);
        return root;
    }
    //Singly Linked list to BST
    TreeNode *solve(ListNode *&head,int n)
{
if(head==NULL||n<=0)
return NULL;



//LNR
TreeNode *leftsubtree=solve(head,n/2);
//current N
TreeNode*root =new TreeNode (head->val);
root->left=leftsubtree;
head=head->next;
//R
TreeNode *rightsubtree=solve(head,n-n/2-1);
root->right=rightsubtree;
return root; 

}
    TreeNode* sortedListToBST(ListNode* head) {
        int n=getL(head);
        TreeNode *root=solve(head,n);
        return root;
    }
    //maxsum bst in a binary tree
    class Info{
        public:
        int minVal;
        int maxVal;
        int sum;
        bool isBST;
    };
    
    class Solution {
    public: 
        int minCalculate(int a, int b, int c) {
            int minAns = min(a,min(b,c));
            return minAns;
        }
        int maxCalculate(int a, int b, int c) {
            int maxAns = max(a,max(b,c));
            return maxAns;
        }
        Info solve(TreeNode* root, int &sum) {
            //base case
            if(root == NULL) {
                Info temp ;
                temp.minVal = INT_MAX;
                temp.maxVal = INT_MIN;
                temp.sum = 0;
                temp.isBST = true;
                sum = max(sum, temp.sum);
                return temp;
            }
            //LRN
            Info leftAns = solve(root->left,sum);
            Info rightAns = solve(root->right,sum);
    
            //N
            Info currentAns;
            currentAns.minVal = minCalculate(leftAns.minVal, rightAns.minVal, root->val);
            currentAns.maxVal = maxCalculate(leftAns.maxVal, rightAns.maxVal, root->val);
            currentAns.sum = leftAns.sum + rightAns.sum + root->val;
            currentAns.isBST = (root->val > leftAns.maxVal && root->val < rightAns.minVal && leftAns.isBST && rightAns.isBST);
            //jab bhi BST milege tabhi uska sum update kralunga
            ///iss tareeke se mere paas max sum aajaega
            if(currentAns.isBST) {
                sum = max(sum, currentAns.sum);
            }
            return currentAns;
        }
        int maxSumBST(TreeNode* root) {
            int sum = 0;
            Info temp = solve(root,sum);
            return sum;
        }
    
    };
int main()
{

}