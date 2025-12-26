#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node *left;
    Node *right;
  
    Node(int val)
    {
        this->data=val;
        left=NULL;
        right=NULL;
    }
};

Node* buildBST(int val,Node* & root)
{
if(root==NULL)
{
    root=new Node(val);
    return root;
}
else{
if(val<root->data)
{
    //left subtree 
   root->left= buildBST(val,root->left);
}
else{
    //right subtree
   root->right= buildBST(val,root->right);
}
}
return root;
}            
Node *createTree()
{
    // cout<<"Enter the value for Node: "<<endl;
    int val;
    cin>>val;
    Node *root=NULL;
    while(val!=-1)
    {
         buildBST(val,root);
        //  cout<<"Enter the value for Node: "<<endl;
      
         cin>>val;
    }
    return root;
}
void levelorderTraversal(Node *root)
{
    if(!root)
    return;
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty())
    {
        int level=q.size();
        for(int i=0;i<level;i++)
        {
            Node* front=q.front();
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
void preOrder(Node *root)
{
    //BASE CASE
    if(!root)
    return;
    //NLR
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
void inOrder(Node *root)
{
    //BASE CASE
    if(!root)
    return;
    //LNR
    
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}
void postOrder(Node *root)
{
    //BASE CASE
    if(!root)
    return;
    //LRN
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}
//min element using recursion
void ans(Node*&root,int &val)
{
    if(root==NULL)
    return;
    val=root->data;
    ans(root->left,val);
    
}
  int minValue(Node* root) {
      // Code here
      int val=0;
    ans(root,val);
      return val;
  }
  //Using iteration
  int minValue(Node* root) {
    // Code here
  while(root->left!=NULL)
  {
      root=root->left;
  }
  return root->data;
}
//searching in BST NORMAL APPROACH searching all elements O(n);
void get(Node *&root,int x,bool &flag)
{
    if(!root)
    return;
    if(x==root->data)
    flag=true;
    get(root->left,x,flag);
    get(root->right,x,flag);
}
bool search(Node* root, int x) {
    // Your code here
    bool flag=false;
    get(root,x,flag);
    if(flag)
    return true;
    else
    return false;
}
//Smart approach
bool search(Node* root, int x) {
    // Your code here
    if(!root)
    return false;
    if(root->data==x)
    return true;
    else{
        if(root->data<x){
            bool ans1=search(root->right,x);
            if(ans1)
            return true;
        }
        else{
            bool ans2=search(root->left,x);
            if(ans2)
            return true;
            
        }
    }
    return false;
    
    
}
//Delete nodes in a BST
int getMax(TreeNode *root)
{
    if(!root)
    return -1;

    while(root->right!=NULL)
    {
        root=root->right;
    }
    return root->val;
}
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)
        return NULL;
        if(root->val==key)
        {
            if(!root->left&&!root->right)
            {
                delete root;
                return NULL;
            }
            else if(!root->left&&root->right)
            {
                TreeNode*rightchild=root->right;
                root->right=NULL;
                delete root;
                return rightchild;
            }
            else if(root->left&&!root->right)
            {
                TreeNode*leftchild=root->left;
                root->left=NULL;
                delete root;
                return leftchild;
            }
           else{    
               int maxi=getMax(root->left);
               // Just MIN VALUE than node
               //assign
               root->val=maxi;
               root->left=deleteNode(root->left,maxi);
              return root;
           }
        }
        else{
            if(key>root->val)
            {
                root->right=deleteNode(root->right,key);
            }
            else{
                root->left=deleteNode(root->left,key);
            }
        }
        return root;

    
    }
int main()
{
Node *tree=createTree();
cout<<"Level Order: "<<endl;
levelorderTraversal(tree);
cout<<endl<<"Preorder: "<<endl;
preOrder(tree);
cout<<endl<<"inOrder: "<<endl;
inOrder(tree);
cout<<endl<<"postOrder: "<<endl;
postOrder(tree);
}