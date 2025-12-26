#include<bits/stdc++.h>
using namespace std;
//Hard Q Merge K sorted arrays catch is here we are only using O(k) space using Heap of size k
    class Info{
        public:
        int data;
        int rIndex;
        int cIndex;
        Info(int x,int y,int z)
        {
            this->data=x;
            this->rIndex=y;
            this->cIndex=z;
        }
        
    };
    
    class compare
    {
        public:
        bool operator()(Info*a,Info*b)
        {
            return a->data>b->data;
        }
        
    };
    vector<int> mergeKArrays(vector<vector<int>> arr, int K) {
        // code here
        priority_queue<Info*,vector<Info*>,compare>pq;
        vector<int>ans;
        int tot_R=arr.size();
        int tot_C=arr[0].size();
        for(int i=0;i<tot_R;i++)
        {
            int ele=arr[i][0];
            Info* temp=new Info(ele,i,0);
            pq.push(temp);
        }
        while(!pq.empty())
        {
           auto h=pq.top();
           pq.pop();
           
         int frontdata=h->data;
         int front_C=h->cIndex;
         int front_R=h->rIndex;
         ans.push_back(frontdata);
         if(front_C<tot_C)
         {
             int ele=arr[front_R][front_C+1];
             Info *temp=new Info(ele,front_R,front_C+1);
             pq.push(temp);
         }
            
        }
        return ans;
        
    }
    class compare{
    public:
    bool operator()(ListNode *a,ListNode *b){
        return a->val>b->val;
    }
 };
    // merge k sorted linked lists
    //here i used dummy node so SC->O(n+k);
     ListNode* mergeKLists(vector<ListNode*>& arr) {
     
        priority_queue<ListNode*,vector<ListNode*>,compare>pq;
       ;
        int tot_R=arr.size();
        for(int row=0;row<tot_R;row++)
        {
            ListNode *temp=arr[row];
            if(temp)
            pq.push(temp);
        }
          ListNode*dummy=new ListNode(-1);
          ListNode *t=dummy;
        while(!pq.empty())
        {
            auto front=pq.top();
            pq.pop();
            t->next=new ListNode(front->val);
            t=t->next;
            if(front->next)
            {
                pq.push(front->next);
            }
        }
        return dummy->next;
    }
// here we are pushing pointers
    // NOW NO DUMMY NODES SO SC->O(k) more optimised solution
      ListNode* mergeKLists(vector<ListNode*>& arr) {
     
      

        priority_queue<ListNode*,vector<ListNode*>,compare>pq;
       ;
        int tot_R=arr.size();
        for(int row=0;row<tot_R;row++)
        {
            ListNode *temp=arr[row];
            if(temp)
            pq.push(temp);
        }
            ListNode *head=NULL;
            ListNode *tail=NULL;
        while(!pq.empty())
        {
            auto front=pq.top();
            pq.pop();
           if(!(head&&tail))
           {
            head=front;
            tail=front;
           }
           else{
            tail->next=front;
            tail=front;
           }
           if(tail->next)
           {
            pq.push(tail->next);
           }
          
        }
        return head;
    }
    //smallest range covering elements from k Lists
    // it use info as well as custom comparator
       vector<int> smallestRange(vector<vector<int>>& nums) {
        priority_queue<Info*,vector<Info*>,compare>pq;
        int tot_R=nums.size();
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(int i=0;i<tot_R;i++)
        {
            int element=nums[i][0];
            Info* temp=new Info(element,i,0);
            pq.push(temp);
            mini=min(mini,element);
            maxi=max(maxi,element);
        }
        int ans_start=mini;
        int ans_end=maxi;
        while(!pq.empty())
        {
            auto front=pq.top();
            pq.pop();
            mini=front->data;
            int frontrow=front->l_Index;
            int frontcol=front->r_Index;

            if((maxi-mini) < (ans_end-ans_start))
            {
                ans_start=mini;
                ans_end=maxi;
            }
            int currCol=nums[frontrow].size();
            if(frontcol+1<currCol)
            {
                int element=nums[frontrow][frontcol+1];
                Info * temp=new Info(element,frontrow,frontcol+1);
                pq.push(temp);
                maxi=max(maxi,element);
            }
            else{
                break;
            }
        }
        return {ans_start,ans_end};

    }
    // Find Median from data stream 
    //This is the brute force solution using an extra space vector which will push all the element
    // and firstly sorted the array then by random access it will access the median element and calculate the 
    // median accordingly then return it 
    // Note: For ODD LENGTH -> Median is the middle element of a sorted array.
    //For EVEN LENGTH -> Median is the avg of the two median elements of a sorted array.
    // BUT this is leetcode hard so TLE comes into the picture lets try some other approach. 
    class MedianFinder {
public:
vector<int>ans;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        ans.push_back(num);
    }
    
    double findMedian() {
        sort(ans.begin(),ans.end());
        double a=0.0;
        double b=0.0;

           int n=ans.size();
        if(n&1)
        {
            //odd length
            return (double)ans[n/2];
        }
        else{
         
            a= (double)ans[n/2-1];
        
            b= (double)ans[n/2];
          
        }
       
        return (a+b)/2.0;
    }
};

// Optimised approach

int main()
{
    
}