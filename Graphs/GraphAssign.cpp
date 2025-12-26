#include<bits/stdc++.h>
using namespace std;
//prims algorithm
int minimumKey(vector<bool>& mst, vector<int>& key) {
    int temp = INT_MAX;
    int index = -1;
    for (int i = 0; i < key.size(); i++) {
        if (!mst[i] && key[i] < temp) {
            temp = key[i];
            index = i;
        }
    }
    return index;
}

int spanningTree(int V, vector<vector<int>>& edges) {
    int n = V;

    // Build adjacency list
    unordered_map<int, vector<pair<int, int>>> adjlist;
    for (auto& e : edges) {
        int u = e[0];
        int v = e[1];
        int w = e[2];

        adjlist[u].push_back({v, w});
        adjlist[v].push_back({u, w}); // undirected graph
    }

    vector<int> key(n, INT_MAX);
    vector<bool> mst(n, false);
    vector<int> parent(n, -1);

    key[0] = 0;

    while (true) {
        // Step 1: find min key node not in MST
        int u = minimumKey(mst, key);
        if (u == -1)
            break;

        // Step 2: include u in MST
        mst[u] = true;

        // Step 3: relax adjacent vertices
        for (auto& [v, w] : adjlist[u]) {
            if (!mst[v] && w < key[v]) {
                key[v] = w;
                parent[v] = u;
            }
        }
    }

    // Calculate MST weight
    int sum = 0;
    for (int u = 0; u < n; u++) {
        int par = parent[u];
        if (par == -1) continue;

        for (auto& [v, w] : adjlist[u]) {
            if (v == par) {
                sum += w;
                break;
            }
        }
    }

    return sum;
}

//kruskal algo
static bool cmp(vector<int>&a,vector<int>&b)
    {
        return a[2]<b[2];
    }

  int findParent( vector<int>&parent,int node)
  {
      if(parent[node]==node)
      {
          return node;
      }
      return parent[node]=findParent(parent,parent[node]);//path compression
  }
  void unionSet(int u,int v, vector<int>&parent,vector<int>&rank)
  {
   
      if(rank[u]<rank[v])
      {
          parent[u]=v;
          rank[v]++;
      }
      else{
           parent[v]=u;
          rank[u]++;
      }
  }
  
    int spanningTree(int V, vector<vector<int>>& edges) {
        // code here
        int n=V;
        vector<int>rank(n,0);
        vector<int>parent(n);
        for(int u=0;u<n;u++)
        {
            parent[u]=u;
        }
        // sbka parent woh khud hai
    sort(edges.begin(),edges.end(),cmp);
    // sort according to weights
    int ans=0;
    for(auto edge:edges)
    {
        int u=edge[0];
        int v=edge[1];
        int w=edge[2];
        
        u=findParent(parent,u);
         v=findParent(parent,v);
         if(u!=v)
         {
             unionSet(u,v,parent,rank);
             ans+=w;
         }
    }
    
   
    return ans;
    }
vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        vector<vector<string>> ans;
        unordered_set<string> st(wordList.begin(), wordList.end());

        if (st.find(endWord) == st.end()) return ans;

        queue<pair<vector<string>, int>> q;
        q.push({{beginWord}, 1});

        int prevLevel = -1;
        vector<string> toRemove;
       

        while (!q.empty()) {
            auto [path, currLevel] = q.front();
            q.pop();

            if (prevLevel != currLevel) {
                for (auto &word : toRemove)
                    st.erase(word);
                toRemove.clear();
                prevLevel = currLevel;
            
            }

            string curr = path.back();
            if (curr == endWord) {
                ans.push_back(path);
          
            } else {
                for (int i = 0; i < (int)curr.size(); i++) {
                    char ch = curr[i];
                    for (char c = 'a'; c <= 'z'; c++) {
                        curr[i] = c;
                        if (st.find(curr) != st.end()) {
                            vector<string> newPath = path;
                            newPath.push_back(curr);
                            q.push({newPath, currLevel + 1});
                            toRemove.push_back(curr);
                        }
                    }
                    curr[i] = ch;
                }
            }
        }
        return ans;
    }
// Minimum Multiplications to reach End
// application of bfs in other q

    int minimumMultiplications(vector<int>& arr, int start, int end) {
        // code here
        vector<int>ans(100000,-1);

        queue<int>q;
        q.push(start);
        ans[start]=0;
        while(!q.empty())
        {
            int front=q.front();
            q.pop();
            if(front==end)
            return ans[end];
            for(auto i:arr)
            {
                int curr=(front*i)%100000;
                if(ans[curr]==-1)
                {
              
                    ans[curr]=ans[front]+1;
                    q.push(curr);
                }
            }
        }
        return -1; 
    }
  

    // no of operations to make network connected

    int findParent( vector<int>&parent,int node)
  {
      if(parent[node]==node)
      {
          return node;
      }
      return parent[node]=findParent(parent,parent[node]);//path compression

  }
  void unionSet(int u,int v, vector<int>&parent,vector<int>&rank)
  {
   
      if(rank[u]<rank[v])
      {
          parent[u]=v;
          rank[v]++;
      }
      else{
           parent[v]=u;
          rank[u]++;
      }
  }
  
    int makeConnected(int n, vector<vector<int>>& connections) {
      
        vector<int>rank(n,0);
        vector<int>parent(n);
        for(int u=0;u<n;u++)
        {
            parent[u]=u;
        }
        int extraEdge=0;
        for(auto c:connections)
        {
            int u=c[0];
            int v=c[1];
            u=findParent(parent,u);
            v=findParent(parent,v);
            if(u!=v)
            {
                unionSet(u,v,parent,rank);
            }
            else{
                extraEdge++;
            }

        }
        int nocc=0;//no of connected components
        for(int i=0;i<n;i++)
        {
            if(parent[i]==i)
            nocc++;
        }
        if(extraEdge>=nocc-1)
        return nocc-1;

        return -1;
    }

    // Find the city with the smallest no of neighbours at a threshold distance.
    int dijkstra(int V,  vector<vector<pair<int,int>>> &adj, int src,int tD) {
        // Code here
        int n=V;    
        
        vector<int>dist(n+1,INT_MAX);
        set<pair<int,int>>st;
        int minimumReachabledist=0;
        // initial state
        dist[src]=0;
        st.insert({0,src});
        while(!st.empty())
        {
            auto topEle=*(st.begin());
            int topDistance=topEle.first;
            int topNode=topEle.second;
            if(topNode!=src && topDistance<=tD)
            {
                minimumReachabledist++;
            }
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
        return minimumReachabledist;
        
    }
    int findTheCity(int n, vector<vector<int>>& edges, int dt) {
    // dijkstra algorithm lgega   
       
    vector<vector<pair<int,int>>> adj(n);

    for(auto &e : edges) {
        int u = e[0];
        int v = e[1];
        int w = e[2];
        adj[u].push_back({v,w});
        adj[v].push_back({u,w}); // add reverse edge for undirected graph
    }   
    int minDist=INT_MAX;
    int bestCity=0;
for(int u=0;u<n;u++)
{
     int ans=dijkstra(n,adj,u,dt);
     if(ans<=minDist)
     {
        minDist=ans;
        bestCity=u;
     }
}
return bestCity;
}
// accounts merge problem with the unionSet function fixed u = findParent(parent, u);
    // v = findParent(parent, v); had to do these calls
  int findParent( vector<int>&parent,int node)
  {
      if(parent[node]==node)
      {
          return node;
      }
      return parent[node]=findParent(parent,parent[node]);//path compression
  }
  void unionSet(int u,int v, vector<int>& parent, vector<int>& rank)
{
    u = findParent(parent, u);
    v = findParent(parent, v);



    if(rank[u] < rank[v])
    {
        parent[u] = v;
        rank[v]++;
    }
    else 
    {
        parent[v] = u;
        rank[u]++;
    }
   
}

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n=accounts.size();
         vector<vector<string>>ans;
        vector<int>parent(n);
        vector<int>rank(n,0);
        for(int i=0;i<n;i++)
        {
            parent[i]=i;
        }
         unordered_map<string,int>mp;
        for(int i=0;i<n;i++)
        {
          
            for(int j=1;j<accounts[i].size();j++)
            {

              
                if(mp.find(accounts[i][j])==mp.end())
                {
                    mp[accounts[i][j]]=i;
                }
                else{
                 
                    unionSet(i,mp[accounts[i][j]],parent,rank);
                }
            }
        }


      unordered_map<int,set<string>>computeAns;
for(auto j:mp)
{
    string mail=j.first;
    int accno=j.second;
    accno=findParent(parent,accno);
    computeAns[accno].insert(mail);
}
for(auto i:computeAns)
{
    int first=i.first;
    string name=accounts[first][0];
    vector<string>temp;
    temp.push_back(name);
    for(auto k:i.second)
    {
        temp.push_back(k);
    }
    ans.push_back(temp);
}
return ans;
    }

   
int main()
{

}