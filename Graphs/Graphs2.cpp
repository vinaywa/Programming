#include<bits/stdc++.h>
using namespace std;

bool cycleDetectionUsingUndirectedDFS(int src,vector<vector<int>>& edges, unordered_map<int,bool>&visited,int parent)
  {
    
      visited[src]=true;
      for(auto neigh:edges[src])
      {
          if(!visited[neigh])
          {
              bool ans=cycleDetectionUsingUndirectedDFS(neigh,edges,visited,src);
              if(ans==true)
              {
                  return true;
              }
              
          }
          else if(visited[neigh]==true && neigh!= parent)
          {
              return true;
          }
      }
      return false;
  }
  
    bool cycleDetectionUndirectedBFS(int src,unordered_map<int,bool>& visited,vector<vector<int>>& adj) {
      queue<int> q;
      unordered_map<int,int> parent;
      
      //initial state
      q.push(src);
      visited[src] = true;
      parent[src] = -1;

      //main logic
      while(!q.empty()) {
        int frontNode = q.front();
        q.pop();

        for(auto nbr: adj[frontNode]) {
          if(!visited[nbr]) {
            q.push(nbr);
            visited[nbr] = true;
            parent[nbr] = frontNode;
          }
          //cycle detection case
          else if(visited[nbr] == true && nbr != parent[frontNode]) {
            //cycle present
            return true;
          } 
        }
      }
      return false;
    }
    bool isCycle(int V, vector<vector<int>>& edges) {
        // Code here
           vector<vector<int>> adj(V);
           for (auto &edge : edges)
         {
        int u = edge[0];
        int v = edge[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
        }
        unordered_map<int,bool>visited;
        
        int n=V;
        bool ans=false;
         int parent =-1;
        for(int src=0;src<n;src++)
        {
           
            if(!visited[src])
            {
                ans=cycleDetectionUndirectedBFS(src,visited,adj);
                if(ans==true)
                break;
                
            }
        }
        return ans;
    }

    // directed dfs cycle
      bool dfsHelper(int src,vector<vector<int>> &adj,unordered_map<int,bool>&visited,unordered_map<int,bool>&dfsPath)
  {
      visited[src]=true;
      dfsPath[src]=true;
      for(auto neigh:adj[src])
      {
          if(!visited[neigh])
          {
              bool ans=dfsHelper(neigh,adj,visited,dfsPath);
              if(ans==true)
             return true;
          }
          else if(visited[neigh]==true && dfsPath[neigh] ==true)
          return true;
          
      }
      dfsPath[src]=false;
      return false;
  }
  // no of islands with 8 directions allowed
  void bfs(int row, int col, vector<vector<int>>& visited, vector<vector<char>>& grid) {
        visited[row][col] = 1;
        queue<pair<int,int>> q;
        q.push({row, col});

        int n = grid.size();
        int m = grid[0].size();

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            for (int delrow = -1; delrow <= 1; delrow++) {
                for (int delcol = -1; delcol <= 1; delcol++) {
                    int crow = r + delrow;
                    int ccol = c + delcol;

                    if (crow >= 0 && crow < n && ccol >= 0 && ccol < m &&
                        grid[crow][ccol] == '1' && visited[crow][ccol] == 0) {
                        visited[crow][ccol] = 1;
                        q.push({crow, ccol});
                    }
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int cnt = 0;
        vector<vector<int>> visited(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visited[i][j] == 0 && grid[i][j] == '1') {
                    bfs(i, j, visited, grid);
                    cnt++;
                }
            }
        }
        return cnt;
    }
int main()
{

}