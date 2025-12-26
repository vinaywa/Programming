#include<bits/stdc++.h>
using namespace std;
class Graph{
public:
unordered_map<int,list<int> >adjList;

void addEdge(int u,int v,bool direction)
{
    if(direction==0)
    {
       adjList[u].push_back(v);
       adjList[v].push_back(u);
    }
    else{
         adjList[u].push_back(v);
    }
}
void printList(int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<i<<" -> "<<"{";
        for(auto j:adjList[i])
        {
          cout<<j<<", ";
        }
        cout<<"} "<<endl;
    }
}
};
class GraphW{
public:
unordered_map<int,list<pair<int,int>> >adjList;

void addEdge(int u,int v,int weight,bool direction)
{
    if(direction==0)
    {
       adjList[u].push_back({v,weight});
       adjList[v].push_back({u,weight});
    }
    else{
       adjList[u].push_back({v,weight});
        
    }
}

void printList(int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<i<<" -> "<<"{";
        for(auto j:adjList[i])
        {
          cout<<"("<<j.first<<","<<j.second<<") ,";
        }
        cout<<"} "<<endl;
    }
}
};
   vector<int> bfs(vector<vector<int>> &adj) {
        // Code here
        vector<int>ans;
        unordered_map<int,int>visited; // visited
        queue<int>q;
        q.push(0);
        visited[0]=true;
        while(!q.empty())
        {
            int frontNode=q.front();
            q.pop();
            ans.push_back(frontNode);
            for(auto i:adj[frontNode])
            {
                if(visited.find(i)==visited.end())
                {
                    q.push(i);
                    visited[i]=true;
                }
            }
            
        }
        return ans;
        
    }
    unordered_map<int,bool>visited;
    vector<int>ans;
      void dfsTraversal(int src,vector<vector<int>> adj)
    {
       visited[src]=true;
       ans.push_back(src);
       
       for(int neigh:adj[src])
       {
           if(visited.find(neigh)==visited.end())
           {
               dfsTraversal(neigh,adj);
           }
       }
    }
int main()
{
// Graph g;
// g.addEdge(0,1,1);
// g.addEdge(0,2,1);
// g.addEdge(2,3,1);
// g.addEdge(3,2,1);
// g.printList(4);
GraphW w;
w.addEdge(0,1,5,1);
w.addEdge(0,3,6,1);
w.addEdge(2,3,10,1);
w.printList(4);


}