#include<bits/stdc++.h>
using namespace std;
// algorithm
vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        // Code here
        int n=V;    
        
    vector<vector<pair<int,int>>> adj(n);

    for(auto &e : edges) {
        int u = e[0];
        int v = e[1];
        int w = e[2];
        adj[u].push_back({v,w});
        adj[v].push_back({u,w}); // add reverse edge for undirected graph
    }   
        vector<int>dist(n+1,INT_MAX);
        set<pair<int,int>>st; // min heap
        
        // initial state
        dist[src]=0;    
        st.insert({0,src});
        while(!st.empty())
        {
            auto topEle=*(st.begin());
            int topDistance=topEle.first;
            int topNode=topEle.second;
            
            // pop this node
            st.erase(st.begin());
            
            for(auto nbr:adj[topNode])
            {
                int nbrNode=nbr.first;
                int nbrWeight=nbr.second;
                
                if(dist[topNode]+nbrWeight<dist[nbrNode])
                {
                    // if dist of topnode + nbrweight is still less than dist of nbrNode than it is smallest distance
                    // remove previous dist and replace with new updated
                    auto result=st.find({dist[nbrNode],nbrNode});
                    
                    if(result!=st.end())
                    {
                        st.erase(result);
                    }
                    
                    dist[nbrNode]=dist[topNode]+nbrWeight;
                    st.insert({dist[nbrNode],nbrNode});
                    
                }
            }
            
            
        }
        
        return dist;
        
    }
    // bellman ford algo
        vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
        // Code here
        
        vector<vector<pair<int,int>>>adjList(V);
        for(auto e:edges)
        {
            int u=e[0];
            int v=e[1];
            int wt=e[2];
            adjList[u].push_back({v,wt});
            
            // u -> v w is weight
        }
       vector<int>dist(V,1e8);
       
        // n-1 relaxation steps perform krdo
        dist[src]=0;
        for(int i=0;i<V-1;i++)
        {
            for(int j=0;j<V;j++)
            {
                int u=j;
                for(auto h:adjList[j])
                {
                    int v=h.first;
                    int wt=h.second;
                    if(dist[u]!=1e8 && dist[u]+wt<dist[v])
                    {
                        dist[v]=dist[u]+wt;
                    }
                    
               }
           }
        }
       // n-1// tk smallest distance aagya hoga agar ek aur bar upadte hoga 
       // dist toh negative cycle hai
         for(int u = 0; u < V; u++) {
            for(auto &h: adjList[u]) {
                int v = h.first, wt = h.second;
                if(dist[u] != 1e8 && dist[u] + wt < dist[v]) {
                    // Negative cycle detected
                    return {-1};
                }
            }
        }
        
        return dist;
    
        }
// floyd warshall algo
// this is very important to move on to the next step
// In initial state mark diagonals as zero , all u-> v node fill dist[u][v]=weight and rest as infinity or 1e8
  void floydWarshall(vector<vector<int>> &dist) {
        // Code here
        int n=dist.size();
        for(int h=0;h<n;h++)
        {
            for(int u=0;u<n;u++)
            {
                for(int v=0;v<n;v++)
                {
                     if (dist[u][h] != 1e8 && dist[h][v] != 1e8) { 
                        dist[u][v] = min(dist[u][v], dist[u][h] + dist[h][v]);
                    }
                }
            }
        }
    }
int main()
{
    
}