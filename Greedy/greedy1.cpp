#include<bits/stdc++.h>
using namespace std;
// nice q huffman encoding  
class Solution {
    
    
    class Node{
        public:
    int data;
    Node* left;
    Node* right;
    Node(int d)
    {
        this->data=d;
        this->left=nullptr;
        this->right=nullptr;
    }
    };
    class compare{
        public:
    bool operator()(Node*a,Node *b)
    {// becuz greater<Node*> will compare addresses which will yield wrong ans
        return a->data>b->data;
    }
    };
    
  public:
  void preorder(Node* root,vector<string>&ans,string s)
  {
     
      if(root->left==NULL && root->right==NULL)
      {
          ans.push_back(s);
          return;
      }
      preorder(root->left,ans,s+"0");
      preorder(root->right,ans,s+"1");
  }
  
    vector<string> huffmanCodes(string S, vector<int> f, int N) {
        // Code here
        vector<string>ans;
         priority_queue<Node*,vector<Node*>,compare>pq;
         for(int i=0;i<N;i++)
         {
             Node* temp=new Node(f[i]);
             pq.push(temp);
         }
         while(pq.size()>=2)
         {
              Node *left=pq.top();
              pq.pop();
              Node *right=pq.top();
              pq.pop();
              
              Node* newNode=new Node(left->data+right->data);
              newNode->left=left;
              newNode->right=right;
              pq.push(newNode);
              
         }
       preorder(pq.top(),ans,"");
         
         return ans;
         
    }
};
// Greedily building my ans TC -> O(nlogn)  SC - O(n)
int solve(int r,int c,vector<pair<int,int>>&towers,int n)
{
vector<int>rowLoc;
rowLoc.push_back(0);
rowLoc.push_back(r+1);
for(int i=0;i<n;i++)
{
    rowLoc.push_back(towers[i].first);
}
sort(rowLoc.begin(),rowLoc.end());
int maxRowDiff=INT_MIN;
for(int i=1;i<n;i++)
{
    int diff=rowLoc[i]-rowLoc[i-1]-1;
    maxRowDiff=max(maxRowDiff,diff);
}
vector<int>colLoc;
colLoc.push_back(0);
colLoc.push_back(c+1);
for(int i=0;i<n;i++)
{
    colLoc.push_back(towers[i].second);
}
sort(colLoc.begin(),colLoc.end());
int maxColDiff=INT_MIN;
for(int i=1;i<n;i++)
{
    int diff=colLoc[i]-colLoc[i-1]-1;
    maxColDiff=max(maxColDiff,diff);
}
return maxColDiff*maxRowDiff;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int r,c,n;
        cin>>r>>c>>n;
        vector<pair<int,int>>towers;
        for(int i=0;i<n;i++)
        {
            int a,b;
            cin>>a>>b;
            towers.push_back({a,b});
        }
        int ans=solve(r,c,towers,n);
        cout<<ans<<endl;
    }
}

// fractional knapsack problem
double fractionalKnapsack(vector<int> &val, vector<int> &wt, int capacity) {
    int n = val.size();

    // store pairs as {value, weight}
    vector<pair<int,int>> arr; //O(n)
    for(int i = 0; i < n; i++){
        arr.push_back({val[i], wt[i]});
    }

    // sort on basis of value/weight in decreasing order
    sort(arr.begin(), arr.end(), [](const pair<int,int> &p1, const pair<int,int> &p2){
        double r1 = (double)p1.first / p1.second;
        double r2 = (double)p2.first / p2.second;
        return r1 > r2; // descending
    }); // O(nlogn)

    double tot_val = 0.0;

    for(int i = 0; i < n; i++){
        int value = arr[i].first;
        int weight = arr[i].second;

        if(weight <= capacity){
            tot_val += value;
            capacity -= weight;
        }
        else{
            double fraction = (double)value * capacity / weight;
            tot_val += fraction;
            break; // can't take more
        }
    }

    return tot_val;
}
//TC -> O(n*nlogn);
// SC -> O(n)