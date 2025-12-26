#include<bits/stdc++.h>
using namespace std;

bool TSbfs(unordered_map<int,list<int>>&adj,int n)
{
    vector<int>ans;
    unordered_map<int,int>indegree;
    queue<int>q;
for(int src=0;src<n;src++)
{
     for(auto i:adj[src])
     indegree[i]++;
}
for(int i=0;i<n;i++)
{
 
    if(indegree[i]==0)
    {
       
        q.push(i);
    }
}

while(!q.empty())
{
  
    int front=q.front();
    ans.push_back(front);
    q.pop();
     for(auto nbr:adj[front])
     {
        indegree[nbr]--;
        if(indegree[nbr]==0)
        q.push(nbr);
     }
}

return ans.size()==n;

}
    bool canFinish(int n, vector<vector<int>>& p) {
        unordered_map<int,list<int>>adj;
        for(auto i:p)
        {
            int u=i[0];
            int v=i[1];
            adj[u].push_back(v);
        }
        return TSbfs(adj,n);
    }
int main()
{

}