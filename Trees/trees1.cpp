#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Node{
public:
int data;
Node *left;
Node *right;
Node (int val)
{
    this->data=val;
    left=NULL;
    right=NULL;
}

};

Node *createNode()
{
//   cout<<"Enter the value for Node: "<<endl;
  int value;
  cin>>value;
  if(value==-1)
  return NULL;
  else{
    Node* root=new Node(value);
    // cout<<"Adding Left Child for: "<<value<<endl;
    root->left=createNode();
    // cout<<"Adding Right Child for: "<<value<<endl;
    root->right=createNode();
    return root;
  }
 
}
void PreOrder(Node *root)
{
    
    if(root==NULL)
    return;
    //NLR
    cout<<root->data<<" ";
    PreOrder(root->left);//Left Subtree
    PreOrder(root->right);//Right Subtree


}
void InOrder(Node *root)
{
    if(root==NULL)
    return;
    //LNR
    InOrder(root->left);
    cout<<root->data<<" ";
    InOrder(root->right);
}
void PostOrder(Node *root)
{
    if(root==NULL)
    return;
    //LRN
    PostOrder(root->left);
    PostOrder(root->right);
    cout<<root->data<<" ";
}
void LevelOrder(Node*root)
{
    if(root==NULL)
    return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty())
    { 
        Node* front=q.front();
        q.pop();
        cout<<front->data<<" ";
        if(front->left!=NULL)
        {
            q.push(front->left);
        }
        if(front->right!=NULL)
        {
            q.push(front->right);
        }
    }
}
void LevelOrderPrinting(Node*root)
{
    if(root==NULL)
    return;
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty())
    { 
        Node* front=q.front();
        q.pop();
        if(front==NULL)
        {
            cout<<endl;
          if(!q.empty()) //Agar queue khali nhi hai tbhi NULL insert kro varna infinite loop mai phas jaoge
          q.push(NULL);
        }
        else{
        cout<<front->data<<" ";
        if(front->left!=NULL)
        {
            q.push(front->left);
        }
        if(front->right!=NULL)
        {
            q.push(front->right);
        }
    }
    }
}
//MaxDepth of a Binary Tree
int maxDepth(Node* root) {
    if(root==NULL)
    return 0;
    int leftsubtree=maxDepth(root->left);
    int rightsubtree=maxDepth(root->right);
    int totalLength=max(leftsubtree,rightsubtree)+1;
    return totalLength;
}
//Diameter Of a Binary Tree
int getLength(Node*root)
{
    if(root==NULL)
        return 0;
        int left=getLength(root->left);
        int right=getLength(root->right);
        int Totallength=max(left,right)+1;

        return Totallength;
}
    int diameterOfBinaryTree(Node* root) {
        if(root==NULL)
        return 0;
        int leftkaans=diameterOfBinaryTree(root->left);
        int rightkaans=diameterOfBinaryTree(root->right);
        int leftandrightka=getLength(root->left)+getLength(root->right);    
        int ans=max(leftandrightka,max(leftkaans,rightkaans));
        return ans;
    }
    //optimised way
    int D=0;
int getLength(TreeNode *root)
{
    if(root==NULL)
    return 0;
    int leftkaans=getLength(root->left);
    int rightkaans=getLength(root->right);
    int currd=leftkaans+rightkaans;
    D=max(D,currd);
    return max(leftkaans,rightkaans)+1;
}
    int diameterOfBinaryTree(TreeNode* root) {
  getLength(root);
  return D;

    }
int main()
{
Node *root;
root=createNode();

cout<<"Printing root"<<root->data<<endl;
// PreOrder(root);
// LevelOrderPrinting(root);

}