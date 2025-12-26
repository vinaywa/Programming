#include <iostream>
using namespace std;
class Node{
public:
int data;
Node *next;
Node(int value)
{
    this->data=value;
    this->next=NULL;
}
};
void print(Node*head)
{
    Node*temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;

}
Node*insertAthead(int value,Node* &head,Node* &tail)
{

//LL is empty
if(head==NULL&&tail==NULL)
{
    //step1
    Node *nextNode=new Node(value);
    //step2
    head=nextNode;
    //step3
    tail=nextNode;

}
else{
    //when list is not empty
    Node* nextNode= new Node(value);
    //step2
    
    nextNode->next=head;
    //step3
    head=nextNode;
}
return head;
}
Node *insertAtTail(int value,Node *&head,Node *&tail)
{
    if(head==NULL&&tail==NULL)
    {
        Node *nextNode=new Node(value);
        head=nextNode;
        tail=nextNode;
    }
    else
    {
        Node *nextNode=new Node(value);
        tail->next=nextNode;
        tail=nextNode;
    }
    return head;
}
int getLength(Node *head)
{
    int len=0;
    Node *temp=head;
    while(temp!=head)
    {
        temp=temp->next;
        len++;
    }
    return len;
}
Node *insertAtPosition(int position,int value,Node*&head,Node *&tail)
{
    //only valid positions
    int length=getLength(head);
    if(position==1)
    {
        head=insertAthead(value,head,tail);
    }
    else if(position==length+1)
    {
        head=insertAtTail(value,head,tail);
    }
    else
    {
Node *temp=head;
for(int i=0;i<position-2;i++)
temp=temp->next;

Node *newNode=new Node(value);
newNode->next=temp->next; //this is done first so that we dont lose track of temp pointer or else temp will point to the new node we created
temp->next=newNode;

    }
    return head;
}
bool validll(Node *head,int target)
{
    Node *temp=head;
    while(temp!=NULL)
    {
        if(temp->data==target)
        {
            return true;
        }
        temp=temp->next;
    }
    return false;
}
int validll2(Node *head,int target)
{
    Node *temp=head;
    // Node *index=0;
    int pos=1;
    while(temp!=NULL)
    {
        if(temp->data==target)
        {
           return pos;
           break;
        }
        
        temp=temp->next;
        pos++;
    }
    return -1;
}
Node* delete_at(int pos, Node*& head, Node*& tail) {
    if (head == NULL) {
        cout << "Cannot delete, Linked List is empty" << endl;
        return NULL;
    }

    // Case 1: Deleting the only node in the list
    if (head == tail) {
        delete head;
        head = tail = NULL;
        return NULL;
    }

    // Case 2: Deleting the first node
    if (pos == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    // Case 3: Deleting a node at a specific position
    Node* prev = head;
    for (int i = 1; i < pos - 1 && prev->next != NULL; i++) {
        prev = prev->next;
    }

    // If pos is out of bounds
    if (prev->next == NULL) {
        cout << "Position out of range" << endl;
        return head;
    }

    Node* curr = prev->next;
    prev->next = curr->next;

    // If deleting the last node, update tail
    if (curr == tail) {
        tail = prev;
    }

    delete curr;
    return head;
}


void Nthfromlast(Node *head)
{
    int n=3;
   int len= getLength(head);
   int pos=len-n;
    Node *temp=head;
    for(int i=0;i<pos+1;i++)
    {
        temp=temp->next;
    }
   
    Node *last=head;
    while(last->next)
    {
        last=last->next;
    }
    last->next=head;
    head=temp->next;
    temp->next=nullptr;
    print(head);
}
int main()
{
    // stack allocation
    // Node first(10);
    // // heap dynamic allocation   
    // Node *first=new Node(10);
    // Node *head=NULL;
    // Node *tail=NULL;
    // head=insertAthead(10,head,tail);
    // print(head);
    //   head=insertAthead(20,head,tail);
    //    print(head);
    //     head=insertAthead(30,head,tail);
    //    print(head);
// Node *head=NULL;
// Node*tail=NULL;
// head=insertAtTail(10,head,tail);
// print(head);
// head=insertAtTail(20,head,tail);
// print(head);
// head=insertAtTail(30,head,tail);
// print(head);
// head=insertAtPosition(1,40,head,tail);
// print(head);
// head=insertAtPosition(5,60,head,tail);
// print(head);
// head=insertAtPosition(2,50,head,tail);
// print(head);
// int target=40;
// if(validll(head,target))
// cout<<"Found it";
// else
// cout<<"Its not here";
// cout<<validll2(head,target);

Node*head=NULL;
Node*tail=NULL;
head=insertAthead(10,head,tail);
head=insertAtPosition(2,20,head,tail);
print(head);
head=insertAtPosition(3,30,head,tail);
print(head);
head=insertAtPosition(4,40,head,tail);
print(head);
head=insertAtPosition(5,50,head,tail);
print(head);
cout<<head->data;
cout<<tail->data;

delete_at(4,head,tail);
print(head);
// Nthfromlast(head);
}