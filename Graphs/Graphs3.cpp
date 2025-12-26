#include<bits/stdc++.h>
using namespace std;
  void dfsTS(int src,unordered_map<int,bool>&visited,vector<vector<int>>& adj,stack<int>&st)
  {
      visited[src]=true;
      for(auto neigh:adj[src])
      {
          if(!visited[neigh])
          dfsTS(neigh,visited,adj,st);
      }
      
      //backtrack
     st.push(src);

  }
    vector<int> topoSort(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>>adj(V);
        for(auto i:edges)
        {
            int u=i[0];
            int v=i[1];
            adj[u].push_back(v);
        }
        
        unordered_map<int,bool>visited;
        int n=V;
        stack<int>st;
        for(int i=0;i<n;i++)
        {
            // loop for disconnected components
            if(!visited[i])
            dfsTS(i,visited,adj,st);
            
        }
        vector<int>ans;
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        
        return ans;
    }
    void bfsTS(int n, vector<vector<int>>& adj,vector<int> &ans)
  {
      unordered_map<int,int>indegree;
      queue<int>q;
      for(int src=0;src<n;src++)
      {
          for(auto n:adj[src])
          {
              indegree[n]++;
          }
      }
      
      for(int i=0;i<n;i++)
      {
          if(indegree[i]==0)
          {
              q.push(i);
          }
      }
      // this handles all the disconnected components
      while(!q.empty())
      {
          int frontNode=q.front();
          ans.push_back(frontNode);
          q.pop();
          for(auto n:adj[frontNode])
          {
              indegree[n]--;
              if(indegree[n]==0)
              {
                  q.push(n);
              }
          }
      }
      
  }
    vector<int> topoSort(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>>adj(V);
        for(auto e:edges)
        {
            int u=e[0];
            int v=e[1];
            adj[u].push_back(v);
        }
        vector<int>ans;
        bfsTS(V,adj,ans);
        return ans;
    }
int main()
{

}