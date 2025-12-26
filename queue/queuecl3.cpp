#include<bits/stdc++.h>
using namespace std;
//imp for sliding window understanding
 vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>ans;
        deque<int>dq;
        for(int i=0;i<k;i++)
        {
            int ele=nums[i];
            while(!dq.empty()&&nums[dq.back()]<ele)
            dq.pop_back();

            dq.push_back(i);
        }
        ans.push_back(nums[dq.front()]);
        for(int i=k;i<nums.size();i++)
        {
            if(!dq.empty()&&i-dq.front()>=k)
            dq.pop_front();
             int ele=nums[i];
            while(!dq.empty()&&nums[dq.back()]<ele)
            dq.pop_back();

            dq.push_back(i);
        
        ans.push_back(nums[dq.front()]);

        }
        return ans;
    }
int main()
{

}