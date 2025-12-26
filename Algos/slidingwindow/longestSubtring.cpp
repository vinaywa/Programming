//longest substring without repeating characters
#include <bits/stdc++.h>
using namespace std;
int lengthOfLongestSubstring(string s) {
    unordered_map<char,int>mp;
    int l=0,res=0;
    for(int r=0;r<s.size();r++)
    {
         while(mp.count(s[r])&&mp[s[r]]>=l)
         {

            
            l=mp[s[r]]+1;
         }
         mp[s[r]]=r;
         res=max(res,r-l+1);
    }
    return res;
}

//Minimum substring window
//brute force
class Solution {
    public:
        bool check(string curr,string t)
    {
        sort(curr.begin(),curr.end());
        sort(t.begin(),t.end());
    
        int i=0,j=0;
        while(i<curr.size())
        {
            if(curr[i]==t[j])
            {
                j++;
            }
            i++;
        }
        if(j==t.size())
        return true;
    
        return false;
    }
    
        string minWindow(string s, string t) {
            string res = "";
            int minLen = INT_MAX;
    
            for (int i = 0; i < s.size(); i++) {
                string curr = "";
                for (int j = i; j < s.size(); j++) {
                    curr += s[j];
    
                    if (check(curr, t)) {
                        if ((int)curr.size() < minLen) {
                            minLen = curr.size();
                            res = curr;
                        }
                        break; // No need to go further, substring will only get longer
                    }
                }
            }
    
            return res;
        }
    };
    //optimised
    string minWindow(string s, string t) {
        if (s.empty() || t.empty()) {
            return "";
        }
 unordered_map<char,int>hash;

        int l=0,r=0,minlen=INT_MAX,sind=-1,cnt=0;

        int n=s.size(),m=t.size();

        for(int i=0;i<m;i++){
            hash[t[i]]++;
        }


        while(r<n){

            if(hash[s[r]]>0){
               cnt++;//check all values in t string exists in main string
            }
            hash[s[r]]--;
            
            //shrink window
            while(cnt==m){

                if(r-l+1<minlen){
                    minlen=r-l+1;
                    sind=l;//min length and starting index check
                }
                hash[s[l]]++;

                if(hash[s[l]]>0){
                    cnt=cnt-1;
                }

                l++;
            }
            r=r+1;
        }
       
 
        return sind==-1?"":s.substr(sind,minlen);
    }
    
int main()
{

}