#include <bits/stdc++.h>
using namespace std;
//Brute Force 2 SUM
class TrieNode{

    public:
    char value;
    unordered_map<int,TrieNode*> children;
    bool isTerminal;

    TrieNode(char data)
    {
        value=data;
        isTerminal=false;
    }

};
void insertIntoTries(TrieNode* &root,string word)
{
    // ek bari aapki string empty aayegi
    if(word.length()==0)
    {
        root->isTerminal=true;
        return;
    }
    char ch=word[0];
    TrieNode *child;
    
    // present hai toh waha chle jao
    //absent hai toh create krlo
    if(root->children.count(ch)==1) // we access objects methods or data members by ->
    {
           child=root->children[ch];
    }
    else{
        //absent
        child = new TrieNode(ch);
        //LINK it
        root->children[ch]=child;// map mai entry store krwa rhe hai // ch already converted to ascii val
    }
    insertIntoTries(child,word.substr(1));
}

 vector<int> twoSum1(vector<int>& nums, int target) {
        int index1=0;
        int index2=0;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                if(nums[i]+nums[j]==target)
                {
                    index1=i;
                    index2=j;
                    break;
                }
            }
        }
        return {index1,index2};
    }
//M3
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,vector<int>>mp;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            mp[nums[i]].push_back(i);
        }
        for(int i=0;i<n;i++)
        { int curr=nums[i];
            int to_find=target-curr;
            if(mp.find(to_find)!=mp.end())
            {
                if(to_find==curr && mp[curr].size()==1)
                {
                    continue;
                }
                if( to_find==curr && mp[curr].size()>1)
                {
                    return {mp[curr][0],mp[curr][1]};
                }
                else{
                    return {mp[to_find][0],i};
                }
            }
        }
        return {};
    }
    // group anagrams
      vector<vector<string>> groupAnagrams(vector<string>& strs) {

         vector<vector<string>>ans;
        unordered_map<string,vector<string>>mp;
        int n=strs.size();
        for(int i=0;i<n;i++)
        {
            string curr=strs[i];
            sort(curr.begin(),curr.end());
            mp[curr].push_back(strs[i]);
        }
        for(auto i:mp)
        {
           ans.push_back(i.second);
           
        }

  return ans;
    }
    void findAllChildren(TrieNode* root,vector<string>&ans,string temp)
    {
        if(root->isTerminal)
        {
            
            ans.push_back(temp);
        }
       //basecase
       for(auto i:root->children)
       {
        temp.push_back(i.first);
        TrieNode *child=i.second;
        findAllChildren(child,ans,temp);
        temp.pop_back();
       }



    }
void getSuggestions(TrieNode* root,vector<string> &ans,string prefix)
{

//base case
if(prefix.length()==0)
{
     //Final Node of prefix
     string temp="";
     findAllChildren(root,ans,temp);
     return;
}

char word=prefix[0];
TrieNode* child;
if(root->children.find(word)!=root->children.end())
{
    //present
    child=root->children[word];
}
else{
    return;
}
getSuggestions(child,ans,prefix.substr(1));



}

void getSuggestions2(TrieNode* root,vector<string> &ans,string prefix)
{
    vector<vector<string>>arr;
    string temp="";
    for(auto i:prefix)
    {

        temp+=i;
        getSuggestions(root,ans,temp);
        arr.push_back(ans);
        ans.clear();
    }
    for(auto i:arr)
    {
        for(auto j:i)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
}
int main()
{
    // cout<<"Hello Maps";
    TrieNode *root=new TrieNode('-');
    insertIntoTries(root,"BABBAR");
    insertIntoTries(root,"BABY");
    insertIntoTries(root,"BALA");
    insertIntoTries(root,"BABA");
    vector<string>ans;
    string prefix="BAB";
    // getSuggestions(root,ans,prefix);
    // get each substring suggestion
     getSuggestions2(root,ans,prefix);
    // for(auto i:ans)
    // {
    //     cout<<prefix+i<<" ";
    // }
   
}