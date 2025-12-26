#include<bits/stdc++.h>
using namespace std;
class Graph{
  public:
  unordered_map<int,list<int>>adj; // neighbour ki list 

  void addedge(int u,int v,bool direction)
  {
    if(direction==0)
    {
        adj[u].push_back(v);
    }
    else{
       adj[u].push_back(v);
       adj[v].push_back(u);
    }
  }
  void print()
  {
   for(auto i:adj)
   {
    cout<<i.first<<"-> ";
    for(auto j:i.second)
    {
        cout<<j<<", ";
    }
    cout<<endl;
   }
  }
void topoSort(int src,unordered_map<int,bool>&visited,stack<int>&s)
{
 visited[src]=true;
 for(auto i:adj[src])
 {
    if(!visited[i])
    {
       topoSort(i,visited,s); 
    }

 }
 s.push(src);
}
};
  void topoSort(int src,vector<vector<int>> &adj,unordered_map<int,bool>&visited,stack<int>&s)
  {
      visited[src]=true;
      for(auto i:adj[src])
      {
          if(!visited[i])
          {
             topoSort(i,adj,visited,s); 
          }
      }
      s.push(src);
  }
  void dfs(int src,unordered_map<int,bool>&visited,unordered_map<int,list<int>>&newAdj)
  {
      visited[src]=true;
      for(auto n:newAdj[src])
      {
          if(!visited[n])
          dfs(n,visited,newAdj);
      }
  }
    int kosaraju(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        int src=0;
        unordered_map<int,bool>visited;
        stack<int>s;
     for(int i=0;i<n;i++)
     {
         if(!visited[i])
       topoSort(i,adj,visited,s);
     }
       unordered_map<int,list<int>>newAdj;
       for(int i=0;i<adj.size();i++)
       {
           for(auto j:adj[i])
           {
               newAdj[j].push_back(i);
           }
       }
       
       int c=0;
       unordered_map<int,bool>visited2;
    while(!s.empty())
    {
        int top=s.top();
        s.pop();
         
        if(!visited2[top])
        {
            dfs(top,visited2,newAdj);
            c++;
        }
    }
       
       
       return c; 
        
    }

        void countBridges(int src, int parent, vector<int>& tin, vector<int>& low, unordered_map<int,bool>& vis, int timer
    ,vector<vector<int> >& ans, unordered_map<int,list<int> >& adj) {
    //cout << "received call for " << src << endl;
    timer++;
    vis[src] = true;
    tin[src] = timer;
    low[src] = timer;

    //neighbours pe travel krte h 
    for(auto nbr: adj[src]) {
      //kyoki undirected graph h , toh
      //neighbour me parent bhi ho skta h 
      if(nbr == parent) {
        continue;
      }
      else if(!vis[nbr]) {
        //normal trversal karo and check for bridges
        countBridges(nbr, src, tin, low, vis, timer,ans,adj);
        //ab main wapas aaya hu, let do bridge check
        //ye main bhul jata hu  
        low[src] = min(low[src], low[nbr]);

        if(low[nbr] > tin[src]) {
          //brdige exists
          vector<int> temp;
          temp.push_back(src);
          temp.push_back(nbr);
          ans.push_back(temp);
        }
      }
      else {
        //already visited and not parent
        //low time ko update kardo if possible
        low[src] = min(low[src], low[nbr]);
      }
    }


   }

    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> ans;

        int timer = 0;
        int src = 0;
        int parent = -1;
        vector<int> tin(n);// insertion time
        vector<int> low(n);// minimum time
        unordered_map<int,bool> vis;

        //create adjList
        unordered_map<int,list<int> > adj;

        for(auto i: connections ) {
            int u = i[0];
            int v = i[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }


        countBridges(src,parent,tin,low, vis, timer,ans,adj);

        return ans;
    }
int main()
{
    Graph a;
    a.addedge(0,2,0);
    a.addedge(0,3,0);
    a.addedge(1,0,0);
    a.addedge(2,1,0);
    a.addedge(3,4,0);



    // a.addedge(0,1,0);
    // a.addedge(1,3,0);
    // a.addedge(0,2,0);
    // a.addedge(1,2,0);
    // a.print();
    stack<int>s;
    unordered_map<int,bool>visited;
    a.topoSort(0,visited,s);
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
}