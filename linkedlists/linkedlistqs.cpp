#include<bits/stdc++.h>
using namespace std;
 class ListNode {
    public:
      int val;
      ListNode *next;
      ListNode(int x) : val(x), next(NULL) {}
  };
//Floyd's Cycle Detection Algorithm 
bool hasCycle(ListNode *head) {
        ListNode* fast=head;
        ListNode* slow=head;
        while(fast!=nullptr&&fast->next!=nullptr)
        {
            fast=fast->next->next;
            slow=slow->next;
            if(fast==slow)
            return true;
        }
        return false;
    }
    //get kth node from last using recursion
    void solve(Node *&head, int &k,int &ans)
  {
      if(head==nullptr)
      return;
      solve(head->next,k,ans);
        k--;//pehle minus
      if(k==0)
      ans=head->data;
      
    
  }
    int getKthFromLast(Node *head, int k) {
        // Your code here
        int ans=-1;
        solve(head,k,ans);
        return ans;
    }
    //iteratively
      int getLength(Node *&head)
  {
      int c=0;
      Node*temp=head;
      while(temp)
      {
          c++;
          temp=temp->next;
      }
      return c;
  }
    int getKthFromLast(Node *head, int k) {
        // Your code here
        int len=getLength(head);
        int pos=len-k;
        int ans=-1;
        if(pos<0) return -1;
        while(pos--)
        {
             head=head->next;
        }
        ans=head->data;
        return ans;
        
    }
    //delete n nodes after skipping m node dey run it again
     ListNode* linkdelete(ListNode* head, int n, int m) {
        // code here
        
        if(!head) return head;
        Node*it=head;
        for(int i=0;i<m-1;i++)
        {
            if(!it) return head;
            it=it->next;
        }
        if(!it) return head;
        Node*MthNode=it;
        it=MthNode->next;
        for(int i=0;i<n;i++)
        {
            if(!it) break;
            Node *temp=it->next;
            delete it;
            it=temp;
        }
        MthNode->next=it;
        linkdelete(it,n,m);
        
      return head;
    }
    //rotate list
int getLength(ListNode*&head)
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
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head) return head;
        int len=getLength(head);
        int actualrotate=(k%len);
        if(actualrotate==0) return head;
        ListNode *newlastnode=head;
        for(int i=0;i<len-actualrotate-1;i++)
        newlastnode=newlastnode->next;
        ListNode*newhead=newlastnode->next;
        newlastnode->next=NULL;
        ListNode *it=newhead;
        while(it->next!=NULL)
        {
            it=it->next;
        }
        it->next=head;
return newhead;
    }

    //good question deep copy the linked list random pointers in another list O(n) ans sc O(1) solution
    Node *Complexmethod(Node*&head)
{
    if(head==NULL) return head;
    Node*it=head;
    while(it!=NULL)
    {
        Node*newNode=new Node(it->val);
        newNode->next=it->next;
        it->next=newNode;
        it=it->next->next;
    }
    it=head;
    while(it!=NULL)
    {
        Node*currentptr=it->next;
        currentptr->random=it->random?it->random->next:nullptr;
        it=it->next->next;
    }
    it=head;
      Node*cloneHead=it->next;
    while(it!=NULL)
    {
        Node*cloneNode=it->next;
        it->next=it->next->next;
        if(cloneNode->next!=NULL)
        {
            cloneNode->next=cloneNode->next->next;
        }
        it=it->next;
   
    }
         return cloneHead;

}
    Node* copyRandomList(Node* head) {
        return Complexmethod(head);
    }
    //Min and max dist between critical nodes
       vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int>ans={-1,-1};
        //some base cases
        ListNode*prev=head;
        if(!prev) return ans;
        ListNode*curr=head->next;
        if(!curr) return ans;
        ListNode*nxt=head->next->next;
        if(!nxt) return ans;
        


        int firstCP=-1;
        int lastCP=-1;
        int minDist=INT_MAX;
        int maxDist=INT_MIN;
        int i=2;
        while(nxt!=NULL)
        {
            bool isCritical =((curr->val>prev->val&&curr->val>nxt->val)||(curr->val<prev->val&&curr->val<nxt->val))?true:false;
            if(isCritical&&firstCP==-1)
            {
                firstCP=i;
                lastCP=i;
            }
            else if(isCritical)
            {
                minDist=min(minDist,i-lastCP);
                lastCP=i;
            }
            i++;
            prev=prev->next;
            curr=curr->next;
            nxt=nxt->next;
        }
        if(firstCP==lastCP)
        return ans;
        else{
            ans[0]=minDist;
            ans[1]=lastCP-firstCP;
        }
        return ans;
    }
    //O(n)SC and tc->O(n)
    ListNode* oddEvenList(ListNode* head) {
        ListNode*oddll=new ListNode(-1);
        ListNode*evenll=new ListNode(-1);
        ListNode *odd=oddll;
        ListNode *even=evenll;
        int c=1;
        ListNode*current=head;
        while(current)
        {
            if(c%2!=0)
            {
                odd->next=current;
                odd=odd->next;
            }
            else{
                even->next=current;
                even=even->next;
            }
            current=current->next;
            c++;
        }
        even->next=NULL;
        odd->next=evenll->next;
        evenll->next=nullptr;
        ListNode*result=oddll->next;
        oddll->next=NULL;
        return result;


    }
    //O(1)SC and O(n)TC
    ListNode* oddEvenList(ListNode* head) {
        if(!head||!head->next)
        return head;
        ListNode *h1=head;
        ListNode *h2=head->next;
        ListNode*Evenhead=h2;
        while(h2&&h2->next)
        {
            h1->next=h2->next;
            h2->next=h2->next->next;
            h1=h1->next;
            h2=h2->next;
        }
        h1->next=Evenhead;
        return head;


    }
    void Rev(ListNode*&head)
{
      
      ListNode*curr=head;
    ListNode*prev=NULL; 
    while(curr)
    {
            ListNode* forward=curr->next;
    curr->next=prev;
    prev=curr;
    curr=forward;
    }
    head=prev;


}
//double elements brute force
    ListNode* doubleIt(ListNode* head) {
       Rev(head);
       ListNode*temp=head;
     

       int carry=0;
       while(temp)
       {
          int value=temp->val*2+carry;
          int digit=value%10;
           temp->val=digit;
          carry=value/10;
        
       
        temp=temp->next;
       }
       
       
        Rev(head);
        if(carry)
       {
        ListNode*newnode=new ListNode(carry);
        newnode->next=head;
        head=newnode;

       }
       return head;
    }

    //by recursion
    void solve(ListNode*head,int &carry)
{
    if(!head) return;
    solve(head->next,carry);
    int prod=head->val*2+carry;
    head->val=prod%10;
    carry=prod/10;
}
    ListNode* doubleIt(ListNode* head) {
        int carry=0;
        solve(head,carry);
        if(carry)
        {
            ListNode*newnode=new ListNode(carry);
            newnode->next=head;
            head=newnode;
        }
        return head;
    }
    //merge recursively
        ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(!list1) return list2;
        if(!list2) return list1;
        ListNode*ans=0;
        if(list1->val<list2->val)
        {
            ans=list1;
            ans->next=mergeTwoLists(list1->next,list2);
        }
        else{
            ans=list2;
            ans->next=mergeTwoLists(list1,list2->next);
        }
        return ans;
    }
    //Flatten LL using bottom pointer
      Node *merge(Node*head1,Node*head2)
  {
      if(!head1) return head2;
      if(!head2) return head1;
      Node*ans=0;
      if(head1->data<head2->data)
      {
          ans=head1;
          ans->bottom=merge(head1->bottom,head2);
      }
      else{
          ans=head2;
          ans->bottom=merge(head1,head2->bottom);
      }
      return ans;
  }
    // Function which returns the  root of the flattened linked list.
    Node *flatten(Node *root) {
        // Your code here
        if(!root) return 0;
        Node *mergell=merge(root,flatten(root->next));
        return mergell;
    }



    /// add two numbers using ll
        ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode*newnode=new ListNode(-1);
        ListNode*temp=newnode;
        int carry=0;
        while(l1&&l2)
        {
        int sum=l1->val+l2->val+carry;
        int digit=sum%10;
        carry=sum/10;
          temp->next=new ListNode(digit);
          temp=temp->next;
          l1=l1->next;
          l2=l2->next;

        }
        while(l1)
        {
             int sum = l1->val + carry;
        int digit = sum % 10;
        carry = sum / 10;

        temp->next = new ListNode(digit);
        temp = temp->next;

        l1 = l1->next;
        }
         while(l2)
        {
            int sum = l2->val + carry;
        int digit = sum % 10;
        carry = sum / 10;

        temp->next = new ListNode(digit);
        temp = temp->next;

        l2 = l2->next;
        }
        if(carry)
        {
            temp->next=new ListNode(carry);
        }
        return newnode->next;
    }
    void sanitizeMp(ListNode*curr,unordered_map<int,ListNode*>&store,int csum)
{
    int temp=csum;
    while(true)
    {
        temp+=curr->val;
        if(temp==csum)
        break;
        store.erase(temp);
        curr=curr->next;
    }
}
// using hashmap and prefixsum

    ListNode* removeZeroSumSublists(ListNode* head) {
        if(!head||!head->next&&head->val==0)
        return 0;
        unordered_map<int,ListNode*>store;
        int csum=0;

        auto it=head;
        while(it){
            csum+=it->val;
            if(csum==0)
            {
                head=it->next;
                store.clear();
            }
            else if(store.find(csum)!=store.end())
            {
                sanitizeMp(store[csum]->next,store,csum);
                   store[csum]->next=it->next;
            }
            else{
                store[csum]=it;
                 
            }
             it=it->next;
          
        }
        return head;
    }
    //Swapping two nodes in a ll brute force using vector
    ListNode* swapNodes(ListNode* head, int k) {
        //ek temp variable bnao jo ki k pos aage point kre and recusion se k pos piche wala pointer le aao n swap nodes krdo
        vector<int>ans;
        ListNode*temp=head;
        while(temp)
        {
            ans.push_back(temp->val);
            temp=temp->next;
        }
       int i=k-1,j=ans.size()-k;
       swap(ans[i],ans[j]);
     
    ListNode*newnode=new ListNode(-1);
    ListNode*dummy=newnode;
  for(auto i:ans)
  {
    dummy->next=new ListNode(i);
    dummy=dummy->next;
  }
  return newnode->next;
      
    }

    //optimised sol
    
int main()
{

}