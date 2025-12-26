#include<bits/stdc++.h>
using namespace std;
// network delay using djikstra algo
  int networkDelayTime(vector<vector<int>>& edges, int n, int k) {
          vector<vector<pair<int,int>>> adj(n);

    for(auto &e : edges) {
        int u = e[0]-1;
        int v = e[1]-1;
        int w = e[2];
        adj[u].push_back({v,w});
 // add reverse edge for undirected graph
    }   
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
 // min heap
        vector<int>dist(n,1e8);

        dist[k-1]=0; // initial state 

        pq.push({0,k-1}); // intitial heap state 

        while(!pq.empty())
        {
            int top_dist=pq.top().first;
            int top_node=pq.top().second;
            pq.pop();
            for(auto nbr:adj[top_node])
            { // traverse on neighbours 
                int nbrNode=nbr.first;
                int nbrWeight=nbr.second;
                if(dist[top_node]+nbrWeight<dist[nbrNode])
                {
                       dist[nbrNode]=dist[top_node]+nbrWeight;
                    pq.push({dist[nbrNode],nbrNode});
                }
            }
        }
int ans=-1;
for(auto i:dist)
{
    if(i==1e8)
    return -1;

    ans=max(ans,i);
}
return ans;

    }
    // path with minimum effort 
    // effort = absolute minimum distance between consecutive elements
    
int main{

}