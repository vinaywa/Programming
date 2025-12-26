#include<bits/stdc++.h>
using namespace std;
//brute force of minimum completely painted row or col of a 2d array
bool checkpainted( vector<vector<int>> &ans,int k,int m)
{
    int rows = ans.size();
    
    int cols = ans[0].size();

  bool flag1=true;
  bool flag2=true;

    // Check if all elements in row k are 1
    for (int j = 0; j < cols; ++j) {
        if (ans[k][j] != 1) {
        flag1=false;
        break;
        }
    }

    // Check if all elements in column m are 1
    for (int i = 0; i < rows; ++i) {
        if (ans[i][m] != 1) {
             flag2=false;
        break;
        }
    }

    // If both row and column pass the check
    return flag1 || flag2;
 

}
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
       
        int row=mat.size();
        int col=mat[0].size();
       vector<vector<int>> ans(row,vector<int>(col,0));
       int i=0;
       while(i<arr.size())
       {
        int current=arr[i];
        // paint
        for(int k=0;k<row;k++)
        {
            for(int m=0;m<col;m++){
            if(mat[k][m]==current){
              ans[k][m]=1;
           //check if any row or colums are whole painted
               if(checkpainted(ans,k,m))
                 return i;
            else
              break;
            }
            
              }
        }
        i++;
     }
      
       
       
       return -1;
    }
    //optimised way using mapping dry run it again we have used a map to store the index of element in the given array
    //the calculated last maxindex the stored minimum in a result we did this for both row and column and returned it 
     int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        // Map to store the index of each number in the arr
        unordered_map<int, int> numToIndex;
        for (int i = 0; i < arr.size(); i++) {
            numToIndex[arr[i]] = i;
        }

        int result = INT_MAX;
        int numRows = mat.size();
        int numCols = mat[0].size();

        // Check for the earliest row to be completely painted
        for (int row = 0; row < numRows; row++) {
            // Tracks the greatest index in this column
            int lastElementIndex = INT_MIN;
            for (int col = 0; col < numCols; col++) {
                int indexVal = numToIndex[mat[row][col]];
                lastElementIndex = max(lastElementIndex, indexVal);
            }
            // Update result with the minimum index where this row is fully
            // painted
            result = min(result, lastElementIndex);
        }

        // Check for the earliest column to be completely painted
        for (int col = 0; col < numCols; col++) {
            // Tracks the greatest index in this column
            int lastElementIndex = INT_MIN;
            for (int row = 0; row < numRows; row++) {
                int indexVal = numToIndex[mat[row][col]];
                lastElementIndex = max(lastElementIndex, indexVal);
            }
            // Update result with the minimum index where this column is fully
            // painted
            result = min(result, lastElementIndex);
        }

        return result;
    }
    ///longest Palindrome
        int longestPalindrome(string s) {
        unordered_map<char,int>map1;
        int c=0;
        for(auto i:s){
        map1[i]++;
        if(map1[i]%2==0)
        c+=2;
        }
        for(auto i:map1)
        {
            if(i.second%2!=0)
            {
                c+=1;
                break;
            }
        }
        return c;
    }
    //second approach
     int longestPalindrome(string s) {
        unordered_set<char>setting;
        int len=0;
        for(int i=0;i<s.length();i++)
        {
            if(setting.find(s[i])!=setting.end())
            {
                setting.erase(s[i]);
                len+=2;
            }
            else{
                setting.insert(s[i]);
            }
        }
        if(!setting.empty())
        len+=1;
     return len;
    }
    bool isHappy(int n) {
  
        while(n!=1&&n!=4)
        {
           int sum=0;
          while(n>0)
          {
            int r=n%10;
            sum+=r*r;

            n=n/10;
          }
       n=sum;
        }
        return n==1;
    }
    //longest decresing or incresing subarray
     int longestMonotonicSubarray(vector<int>& nums) {
        int maxc=1;
        int c=1;
        int inc=0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i-1]>nums[i])
            {
                if(inc<0)
                c++;
                else{
                    c=2;
                    inc=-1;
                }

            }
            else if(nums[i-1]<nums[i]){
                if(inc>0)
                c++;
                else{
                    c=2;
                    inc=1;
                }
            }
            else{
                c=1;
                inc=0;
            }
            maxc=max(maxc,c);
        }
        return maxc;
    }
    /// we have to find the maxsum subarray in ascending order
    int maxAscendingSum(vector<int>& nums) {
        int maxSum=0;
        int inc=0;
        int sum=nums[0];
        if(nums.size()==1)
        return nums[0];
       for(int i=1;i<nums.size();i++)
       {
            if(nums[i-1]<nums[i])
            {
                //increasing order
              if(inc>0)
              {
                sum+=nums[i];
              }
              else{
                inc=1;
                sum+=nums[i];
              }
               
            }
            else{
                maxSum=max(maxSum,sum);
                    sum=nums[i];
                    inc=0;
            }
            maxSum=max(maxSum,sum);
       }
       return maxSum;
    }

int main()
{

}