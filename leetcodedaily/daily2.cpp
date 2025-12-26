#include<bits/stdc++.h>
using namespace std;

//BRUTE FORCE LC->1790
 bool areAlmostEqual(string s1, string s2) {
        if(s1.compare(s2)==0)
        return true;
        string temp="";
        for(int i=0;i<s2.length();i++)
        {
              temp=s2;
            for(int j=i+1;j<s2.length();j++)
            {
                 swap(temp[i],temp[j]);
                 if(s1.compare(temp)==0)
                 {
                     return true;
                 }  
                 else{
                    swap(temp[i],temp[j]);
                 }
            }
        }
        return false;
    }
    //optimised
       bool areAlmostEqual(string s1, string s2) {
        vector<int>ans;
        for(int i=0;i<s2.size();i++)
        {
            if(s1[i]!=s2[i])
            {
                ans.push_back(i);
            }
            if(ans.size()>2) //more that two pointers so return false;
            return false;
        }
        if(ans.size()==2) //just compare them
        {
            int i=ans[0];
            int j=ans[1];
            return s1[i]==s2[j]&&s1[j]==s2[i];
        }
        return ans.size()==0; //abc==abc case
    }
    //using two hashmaps
    int tupleSameProduct(vector<int>& nums) {
        unordered_map<int,int>mapping1;
        unordered_map<int,int>mapping2;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                int product=nums[i]*nums[j];
                mapping2[product]+=mapping1[product];
                mapping1[product]++;
            }
        }
        int res=0;
        for(auto i:mapping2)
        res+=i.second*8;

        return res;

    }
    //Using Formula and 1 hashmap
    int tupleSameProduct(vector<int>& nums) {
        unordered_map<int,int>mapping1;
 
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                int product=nums[i]*nums[j];
             
                mapping1[product]++;
            }
        }
        int res=0;
        for(auto i:mapping1)
        {
            int pair=(i.second*(i.second-1))/2;
        res+=8*pair;
        }

        return res;

    }
    //clear digits LC->3174
    string clearDigits(string s) {
        string res="";
        stack<char>str;
        for(auto i:s)
        {
            if(isalpha(i))
            str.push(i);
            else if(isdigit(i))
            {
                if(!str.empty())
                str.pop();
            }
        }
        while(!str.empty())
        {
           
                res+=str.top();
                str.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
    // 2379. Minimum Recolors to Get K Consecutive Black Blocks using queue
    int minimumRecolors(string blocks, int k) {
        queue<char> blockQueue;
        int numWhites = 0;

        // Initiate queue with first k values
        while (blockQueue.size() < k) {
            char currentChar = blocks[blockQueue.size()];
            if (currentChar == 'W') numWhites++;
            blockQueue.push(currentChar);
        }
        
 
        // Set initial minimum
        int numRecolors = numWhites;
        for (int i = k; i < blocks.size(); i++) {
            // Remove top element from queue and update current number of white
            // blocks
            if (blockQueue.front() == 'W') numWhites--;

            blockQueue.pop();

            // Add current element to queue and update current number of white
            // blocks
            if (blocks[i] == 'W') numWhites++;

            blockQueue.push(blocks[i]);

            // Update minimum
            numRecolors = min(numRecolors, numWhites);
           cout<<numWhites<< " ";
        }
        // cout<<blockQueue.size();
        return numRecolors;
    }
    //Sliding Window Approach
    int minimumRecolors(string blocks, int k) {
        int left=0,right=0,numW=0,numR=INT_MAX;
        while(right<blocks.size())
        {
            if(blocks[right]=='W')
            numW++;

            if(right-left+1==k)
            {
                numR=min(numR,numW);

                if(blocks[left]=='W')
                numW--;

                left++;
            }
            right++;
        }
        return numR;
    }
int main()
{

}