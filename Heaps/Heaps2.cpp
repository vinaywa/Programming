#include <bits/stdc++.h>
using namespace std;
//m1 tc->O(nlogn) sc->O(n)
int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>pq;
        for(auto i:nums)
        {
            pq.push(i);
        }
        k--;
        while(k--)
        {
           pq.pop();
        }
        return pq.top();
    }
 int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>>pq;
        int n=nums.size();
        for(int i=0;i<k;i++)
        {
            pq.push(nums[i]);
        }
        for(int i=k;i<n;i++)
        {
            if(nums[i]>pq.top())
            {
                pq.pop();
                pq.push(nums[i]);
            }
        }
        return pq.top();
    }
int kthSmallest(vector<int> &arr, int k) {
        // code here
        priority_queue<int>pq;
        for(int i=0;i<k;i++)
        {
            pq.push(arr[i]);
        }
        int index=k;
        for(int i=index;i<arr.size();i++)
        {
            if(arr[i]<pq.top())
            {
                pq.pop();
                pq.push(arr[i]);
            }
        }
        return pq.top();
    }
    //complete tree checkness
    bool isCompleteTree(TreeNode* root) {
        if(!root)
        return true;
        queue<TreeNode*>q;
        q.push(root);
        bool nullFound=false;
        while(!q.empty())
        {
            auto front=q.front();
            q.pop();
            if(front==nullptr)
            {
                nullFound=true;
            }
            else{
                if(nullFound)
                {
                    return false;
                }
                q.push(front->left);
                q.push(front->right);
            }

        }
        return true;
    }
    //is a max binary heap or not
      bool isCompleteTree(Node* root) {
        if(!root)
        return true;
        queue<Node*>q;
        q.push(root);
        bool nullFound=false;
        while(!q.empty())
        {
            auto front=q.front();
            q.pop();
            if(front==nullptr)
            {
                nullFound=true;
            }
            else{
                if(nullFound)
                {
                    return false;
                }
                q.push(front->left);
                q.push(front->right);
            }

        }
        return true;
    }
    bool checkMaxProp(Node *root)
    {
        if(!root)
        {
            return true;
        }
        if(!root->left&&!root->right)
        {
            return true;
        }
       bool leftans= checkMaxProp(root->left);
       bool rightans=checkMaxProp(root->right);
       bool option1=true;
       if(root->left &&root->data<root->left->data)
    {
        option1=false;
    }
       bool option2=true;
       if(root->right &&root->data<root->right->data)
    {
        option2=false;
    }
    return option1&&option2&&leftans&&rightans;
    }
    bool isHeap(Node* tree) {
        // code here
        bool ans1=isCompleteTree(tree);
        bool ans2=checkMaxProp(tree);
        return ans1&&ans2;
        
    }
    // min cost for cutting ropes
     int minCost(vector<int>& arr) {
        // code here
        priority_queue<int,vector<int>,greater<int>>pq;
        for(auto i:arr)
        {
            pq.push(i);
        }
        int cost=0;
        while(pq.size()!=1)
        {
            int first=pq.top();
            pq.pop();
            int second=pq.top();
            pq.pop();
            int sum=first+second;
            cost+=sum;
            pq.push(sum);
        }
        return cost;
    }
int main()
{
priority_queue<int>pq;
pq.push(10);
pq.push(20);
pq.push(30);
pq.push(40);

// cout<<pq.top();
// cout<<pq.empty();
// cout<<pq.size();
priority_queue<int,vector<int>,greater<int>>min_heap;
//min heap creation
min_heap.push(10);
min_heap.push(5);
min_heap.push(20);
min_heap.push(30);
// cout<<min_heap.top();


}