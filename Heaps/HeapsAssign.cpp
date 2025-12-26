#include<bits/stdc++.h>
using namespace std;
//merge two binary max heaps
// The function merges two vectors by combining their elements into a single vector, then uses a max-heap (priority queue) to sort the combined elements in descending order.

// Time Complexity:
// - Copying elements from vector a into ans: O(n)
// - Copying elements from vector b into ans: O(m)
// - Pushing all elements into the priority queue: O((n + m) * log(n + m))
// - Popping all elements from the priority queue to ans: O((n + m) * log(n + m))

// Overall, the dominant term is the heap operations, so the total time complexity is O((n + m) * log(n + m)).

// Space Complexity:
// - The ans vector initially stores all elements: O(n + m)
// - The priority queue stores all elements temporarily: O(n + m)

// Total space complexity is O(n + m).
  vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        // your code here
        vector<int>ans;
        for(auto i:a)
        {
            ans.push_back(i);
        }
        for(auto i:b)
        {
            ans.push_back(i);
        }
        priority_queue<int>pq;
        for(auto i:ans)
        {
            pq.push(i);
        }
       ans.clear();
       while(!pq.empty())
       {
           ans.push_back(pq.top());
           pq.pop();
       }
        return ans;
        
    }

// k closest points to origin
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
      vector<vector<int>>ans;
      priority_queue<pair<int,int>>pq;
      int n=points.size();
      int j=0;
      for(int i=0;i<n;i++)
      {
        int x=points[i][0];
        int y=points[i][1];
        int dist = x*x + y*y;
        if(pq.size()<k)
        {
            pq.push({dist,i});
        }
        else if(dist<pq.top().first)
        {
           pq.pop();
           pq.push({dist,i});
        }
      }
       while (!pq.empty()) {
            int index = pq.top().second;
            pq.pop();
            ans.push_back(points[index]);
        }

      return ans;
    }

    //  Get Biggest Three Rhombus Sums in a Grid
    bool Valid(vector<vector<int>>& grid,vector<pair<int,int>>&arr)
{
     int row=grid.size();
     int col=grid[0].size();
    for(int i=0;i<arr.size();i++)
    {
        pair<int,int>curr=arr[i];
           if(curr.first<0|| curr.first>=row)
           {
            return false;
           } if(curr.second<0|| curr.second>=col)
           {
            return false;
           }

    }
    return true;
}
bool GetSum(vector<vector<int>>& grid,  priority_queue<int>&pq,int &delta,int i,int j)
{

    vector<pair<int,int>>arr(4);
    pair<int,int>A={i-delta,j};
    pair<int,int>B={i,j+delta};
    pair<int,int>C={i+delta,j};
    pair<int,int>D={i,j-delta};
    arr[0]=A;
    arr[1]=B;
    arr[2]=C;
    arr[3]=D;
    if(!Valid(grid,arr))
    {
         return false;
    }

   int csum=grid[A.first][A.second]+grid[B.first][B.second]+grid[C.first][C.second]+grid[D.first][D.second];
//AB
for(int i=1;i<B.first-A.first;i++)
{
    csum+=grid[A.first+i][A.second+i];
}
// BC
for(int i=1;i<C.first-B.first;i++)
{
    csum+=grid[B.first+i][B.second-i];
}
//CD
for(int i=1;i<C.first-D.first;i++)
{
    csum+=grid[C.first-i][C.second-i];
}
// DA
for(int i=1;i<D.first-A.first;i++)
{
    csum+=grid[A.first+i][A.second-i];
}

pq.push(csum);
return true;



    


}
 bool NotContains(vector<int>ans,int ele)
 {
    for(auto i:ans)
    {
        if(i==ele)
        return false;
    }
    return true;
 }
    vector<int> getBiggestThree(vector<vector<int>>& grid) {
     vector<int>ans;
        priority_queue<int>pq;
        int row=grid.size();
        int col=grid[0].size();
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                pq.push(grid[i][j]);
                int delta=1;
                while(GetSum(grid,pq,delta,i,j))
                {
                    delta++;
                }

            }
        }
        while(!pq.empty())
        {
            auto front=pq.top();
            if(NotContains(ans,front)&&ans.size()<3||ans.empty())
            {
              ans.push_back(front);
            }
            else{
                pq.pop();
            }
        }
        return ans;
        
      
    }
    // minimum difference in sums after removal of elements (HARD)
    
    long long minimumDifference(vector<int>& nums) {
        int n=nums.size()/3;
        int size=nums.size();
        long long sum=0;
        vector<long long>prefix(size,-1);
        vector<long long>suffix(size,-1);
        priority_queue<long long>pq1;
        priority_queue<long long,vector<long long>,greater<long long>>pq2;
        for(int i=0;i<size;i++)
        {
              sum+=nums[i];
              pq1.push(nums[i]);
              if(pq1.size()>n)
              {
                sum-=pq1.top();
                pq1.pop();
              }
              if(pq1.size()==n)
              {
                prefix[i]=sum;
              }
        }
        sum=0;
        for(int j=size-1;j>=0;j--)
        {
          sum+=nums[j];
          pq2.push(nums[j]);
          
          if(pq2.size()>n)
          {
            sum-=pq2.top();
            pq2.pop();
          }
          if(pq2.size()==n)
          {
            suffix[j]=sum;
          }
        }
        int pre=n-1;
        int suf=n;

        long long ans=LONG_LONG_MAX;
        while(suf<suffix.size()&&suffix[suf]!=-1)
        {
            long long diff=prefix[pre]-suffix[suf];
          if(diff<ans)
          {
            ans=diff;
          }
            pre++;
            suf++;
        }
        return ans;

    }
    
// Time Complexity:
// - The function processes the input array multiple times:
//   - The first loop iterates over all elements once (size = 3n), performing push/pop operations on a max-heap (`pq1`) in O(log n) time per operation. Total: O(3n * log n) = O(n log n).
//   - The second loop similarly iterates over all elements in reverse, performing push/pop operations on a min-heap (`pq2`) in O(log n) time per operation. Total: O(n log n).
//   - The final while loop runs approximately n times, performing constant-time comparisons and updates.
// - Overall, the dominant factors are the two heap-based loops, each O(n log n), so total time complexity is O(n log n).

// Space Complexity:
// - The auxiliary vectors `prefix` and `suffix` each of size O(3n) = O(n).
// - The priority queues (`pq1` and `pq2`) each hold at most n elements, so O(n) space.
// - Additional variables use constant space.
// - Overall space complexity is dominated by the vectors and heaps, totaling O(n).

// In summary:
// - Time Complexity: O(n log n)
// - Space Complexity: O(n)



/// minimum no of refueling stops
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        priority_queue<pair<int,int>>pq;
        int dist=0;
        int stops=0;
        int fuel=startFuel;
        int i=0;
        while(true)
        {
            
            while(i<stations.size())
            {
                if(stations[i][0]<=dist+fuel)
                {
                    // we can reach
                    pq.push({stations[i][1],stations[i][0]});
                }
                else{
                    // too farr
                    break;
                }
                i++;
            }
            
            dist+=fuel;
        
            fuel=0;
            if(dist>=target)
            {
                break;
            }
            if(pq.empty())
            {
                stops=-1;
                break;
            }
            auto front=pq.top();
            fuel=(dist-front.second)+front.first;
            dist=front.second;
            pq.pop();
            stops++;
        }
        return stops;
    }
//     Time Complexity:
// - The main while loop runs until the vehicle reaches the target or cannot proceed further.
// - Inside the loop:
//   - The inner while loop iterates through all stations once, pushing reachable stations into the priority queue. Each station is processed exactly once, so total operations over all iterations are O(N), where N is the number of stations.
//   - Each station is pushed into the priority queue once, and each push/pop operation takes O(log N).
//   - In the worst case, each station could be pushed and popped once, leading to O(N log N) for all heap operations.
// - Overall, the total time complexity is O(N log N).

// Space Complexity:
// - The priority queue stores at most all stations, so in the worst case, it holds O(N) elements.
// - Additional variables use constant space.
// - Therefore, the overall space complexity is O(N).
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        priority_queue<pair<int,int>>pq;
        int dist=0;
        int stops=0;
        int fuel=startFuel;
        int i=0;
        while(true)
        {
            
            while(i<stations.size())
            {
                if(stations[i][0]<=dist+fuel)
                {
                    // we can reach
                    pq.push({stations[i][1],stations[i][0]});
                }
                else{
                    // too farr
                    break;
                }
                i++;
            }
            
            dist+=fuel;
        
            fuel=0;
            if(dist>=target)
            {
                break;
            }
            if(pq.empty())
            {
                stops=-1;
                break;
            }
            auto front=pq.top();
            fuel=(dist-front.second)+front.first;
            dist=front.second;
            pq.pop();
            stops++;
        }
        return stops;
    }

    // Sliding window maximum
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>ans;
        priority_queue<pair<int,int>>pq;
        for(int i=0;i<k;i++)
        {
            pq.push({nums[i],i});
        }
        ans.push_back(pq.top().first);
        for(int i=k;i<nums.size();i++)
        {
            pq.push({nums[i],i});
            while(pq.top().second<=i-k)
            {
                pq.pop();
            }
            ans.push_back(pq.top().first);
        }
        return ans;
    }
    // tc->O(nlogk)
    //sc->O(k) becuz of  heap of size k

int main()
{

}