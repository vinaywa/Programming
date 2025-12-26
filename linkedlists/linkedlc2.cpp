#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    Node* prev;
    int data;
    Node*next;

    Node(int value)
    {
        data=value;
        prev=NULL;
        next=NULL;
    }

};
void insertathead(int value,Node*&head,Node*&tail)
{
    //LL is empty;
    if(head==NULL&&tail==NULL)
    {
      Node *newNode=new Node(value);
      head=newNode;
      tail=newNode;
    }
    else{
        Node* newNode =new Node(value);
        newNode->next=head;
        head->prev=newNode;
        head=newNode;

    }
}
void insertAttail(int value,Node* &head,Node* &tail)
{
     //when ll is empty
     if(head==NULL&&tail==NULL)
     {
        Node *newNode=new Node(value);
        head=newNode;
        tail=newNode;
     }
     //when ll is not empty
     else{
         Node *newNode=new Node(value);//step1
        tail->next=newNode;//step2
       newNode->prev=tail;//step3 //these two steps can be interchanged 
       tail=newNode;//step4 
     }
}
int getLength(Node*head)
{
    int count=0;
    Node*temp=head;
    while(temp!=NULL)
    {
      count++;
      temp=temp->next;
    }
    return count;
}
void insertAtposition(int pos,int value,Node* &head,Node*&tail)
{
    int len=getLength(head);
    if(pos==1)
    {
        //head
        insertathead(value,head,tail);
    }
    else if(pos==len+1)
    {
        insertAttail(value,tail,head);
    }
    else{
        Node*temp=head;
        for(int i=0;i<pos-2;i++)
        {
            temp=temp->next;
        }
        Node *newNode=new Node(value);
        // newNode->next=temp->next;
        // temp->next->prev=newNode;
        // temp->next=newNode;
        // newNode->prev=temp;
        //or
        Node*forward=temp->next;
        temp->next=newNode;
        newNode->prev=temp;
        newNode->next=forward;
        forward->prev=newNode;

    }
}

void print(Node *&head)
{
    Node *temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
void printrev(Node *&tail)
{
    Node *temp=tail;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->prev;
    }
    cout<<"NULL"<<endl;
}
bool search(Node*&head,int target)
{
    Node*temp=head;
    while(temp!=NULL)
    {
        if(temp->data==target)
        return true;
        temp=temp->next;
    }
    return false;
}
void deleteatanypos(int pos,Node* &head,Node* &tail)
{
    int len=getLength(head);
    if(head==NULL&&tail==NULL)
    {
        cout<<"LL empty nothing to delete";
    }
    else if(head==tail)
    {
        Node*temp=head;
        head=NULL;
        tail=NULL;
        delete temp;
    }
    else if(pos==1)
    {
        Node*temp=head;
        head=head->next;
        head->prev=NULL;
        temp->next=NULL;
        delete temp;
    }
    else if(pos==len)
    {
        Node*temp=tail;
        tail=tail->prev;
        tail->next=NULL;
        temp->prev=NULL;
        delete temp;
    }
    else{
        Node *backward=head;
        for(int i=0;i<pos-2;i++)
        {
            backward=backward->next;
        }
        Node*curr=backward->next;
        Node*forward=curr->next;
        backward->next=forward;
        forward->prev=backward;
        curr->next=NULL;
        curr->prev=NULL;
        delete curr;

    }
}
int main()
{
Node *head=NULL;
Node*tail=NULL;
// insertathead(10,head,tail);
// insertathead(20,head,tail);
// insertathead(30,head,tail);
// print(head);
// printrev(tail);
insertAttail(10,head,tail);
insertAttail(20,head,tail);
insertAttail(30,head,tail);
insertAtposition(3,25,head,tail);
insertAtposition(4,105,head,tail);
print(head);
deleteatanypos(5,head,tail);
print(head);
// int target=205;
// if(search(head,target))
// cout<<"Found it"<<endl;
// else
// cout<<"Nowhere to find";
// printrev(tail);

}