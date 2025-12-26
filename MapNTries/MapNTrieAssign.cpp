#include <bits/stdc++.h>
using namespace std;
// Array Subset b is a subset of a or not
bool isSubset(vector<int> &a, vector<int> &b) {
        // Your code here TC -> O(n1+n2) SC->O(n1+n1);
     unordered_map<int,int>mp1;
      unordered_map<int,int>mp2;
     for(auto i:a)
     {
         mp1[i]++;
     }
     for(auto i:b)
     {
         mp2[i]++;
     }
     
     bool flag=true;
     for(auto i:b)
     {
         if(mp1.find(i)==mp1.end() || mp1[i]<mp2[i])
         {
             flag=false;
             break;
         }
    
     }
     return flag;
    }
    // Largest subarray with sum 0
    //Brute Force
    int maxLen(vector<int>& arr) {
        // code here
        int len=INT_MIN;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            vector<int>temp;
            for(int j=i;j<n;j++)
            {
                temp.push_back(arr[j]);
                int sum=accumulate(temp.begin(),temp.end(),0);
                if(sum == 0)
                {
                    int currL=temp.size();
                    len=max(len,currL);
                }
            }
            temp.clear();
        }
        return len==INT_MIN?0:len;
    }
    
    // OPTIMISED
// Iterate over each element of array:
// Check if the current prefix sum has been seen before, it means a subarray with zero sum 
// exists between the previous index (where this prefix sum was first seen) and the current index.
// Keep track of the maximum length of any zero-sum subarray found.
      int maxLen(vector<int>& arr) {
        // code here
        unordered_map<int,int>mp;
        int sum=0;
        int n=arr.size();
        int len=INT_MIN;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            if(sum==0)
            {
                len=max(len,i+1);
            }
            if(mp.find(sum)!=mp.end())
            {
                len=max(len,i-mp[sum]);          
            }
            else{
                mp[sum]=i;
            }
        }
      
        return len==INT_MIN?0:len;
    }
    // Find largest length of subarray with equal number of 0s and 1s
    // This approach finds the maximum length of a contiguous subarray with equal numbers of 0s and 1s. 
    // It uses a hash map to track the first occurrence of the difference between the count of 1s and 0s 
    // (`diff = one - zero`). As we iterate through the array, we increment the respective counts for 0 and 1. 
    // If the counts are equal at any point, the entire subarray from the start to that index is valid. 
    // Otherwise, if the same `diff` has been seen before, the subarray between the previous occurrence 
    // and the current index forms a valid subarray, and its length is calculated.

        int findMaxLength(vector<int>& nums) {
     
        unordered_map<int,int>mp;
        int n=nums.size();
        int zero=0,one=0,res=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==0)
            {
                zero++;
            }
            else{
                one++;
            }
            int diff=one-zero;
            if(mp.find(diff)==mp.end())
            {
                mp[diff]=i;
            }
            if(zero==one)
            {
                res=max(res,one+zero);

            }
            else{
                int index=mp[one-zero];
                res=max(res,i-index);
            }

        }
        return res;
    }
// UNION OF TWO LL
// The provided code constructs the union of two linked lists by storing nodes in a map based on their data values.
// Time Complexity:
// - Traversing the first linked list: O(n), where n is the number of nodes in head1.
// - Traversing the second linked list: O(m), where m is the number of nodes in head2.
// - Inserting and searching in the map for each node: O(log k) per operation, where k is the total number of unique data values encountered so far. Since each node is processed once, total map operations are O(n + m) with each operation costing O(log k).
// - Constructing the final linked list from the map: O(k), where k is the number of unique data values.
// Overall, the dominant factors are the traversals and map operations, leading to a time complexity approximately O((n + m) log k).
// Space Complexity:
// - The map stores references to nodes with unique data values, requiring O(k) space.
// - Additional pointers for list construction are negligible.

// In total, space complexity is O(k), where k is the number of unique data elements across both lists.

struct Node* makeUnion(struct Node* head1, struct Node* head2) {
        // code here
        map<int,Node*>mp;
        Node*temp=head1;
        while(temp)
        {
            mp[temp->data]=temp;
            temp=temp->next;
        }
        temp=head2;
          while(temp)
        {
            if(mp.find(temp->data)==mp.end())
            mp[temp->data]=temp;
            temp=temp->next;
        }
        
        // One pointer so that i can save head and another so that i can connect nodes
        Node *root=NULL;
        temp=NULL;
        
        for(auto i:mp)
        {
            if(!root)
            {
                root=i.second;
                temp=root;
            }
            else{
                temp->next=i.second;
                temp=temp->next;
                
            }
        }
        temp->next=NULL;
        return root;
        
        
    }



//pair of sum equal
        bool findPairs(vector<int>& arr) {
        // code here.
        unordered_map<int,bool>mp;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                int sum=arr[i]+arr[j];
                if(mp.find(sum)!=mp.end())
                {
                    return true;
                }
                else{
                    mp[sum]=true;
                }
            }
        }
        
        
        return false;
        
    }
//Replace WORDS -> using tries
// ### 🔑 **Summary of the Approach:**

// * Build a **Trie** from the dictionary to store all root words.
// * For each word in the sentence, search the Trie to find the **shortest prefix** that matches a root word.
// * If a prefix is found, replace the word with it; otherwise, keep the word unchanged.
// * Combine the processed words to form the final sentence.

// ### ⏱ **Time Complexity:** `O(K * L₁ + N * L₂)`

// * K: number of dictionary words, L₁: average word length in the dictionary
// * N: number of words in the sentence, L₂: average word length in the sentence

// ### 📦 **Space Complexity:** `O(K * L₁ + S)`

// * For storing the Trie and the result sentence (`S` is the sentence length).

class Solution {
public:
class TrieNode{
    public:
    char data;
    unordered_map<int,TrieNode*>children;
    bool isTerminal;

    TrieNode(char val)
    {
        data=val;
        isTerminal=false;
    }
};
void insertIntoTrie(TrieNode*root,string word)
{
//base case
if(word.length()==0)
{
    root->isTerminal=true;
    return;
}
//main logic my one case
char ch=word[0];
TrieNode* child;
if(root->children.count(ch))
{
    child=root->children[ch];
}
else{
    child=new TrieNode(ch);
    root->children[ch]=child; // ch already converted to ascii val
}
// recursion smbhal loo
insertIntoTrie(child,word.substr(1));

}
int searchInTrie(TrieNode *root,string word,int len)
{
   // base case

   if(root->isTerminal)
   {
    return len;
   }


   //Main Logic
   char ch=word[0];
   TrieNode*child;
   if(root->children.count(ch))
   {
    child=root->children[ch];
   }
   else{
    return -1;
   }
int recKaAns=searchInTrie(child,word.substr(1),len+1);
return recKaAns;
}

    string replaceWords(vector<string>& dictionary, string sentence) {
        string ans="";
        TrieNode*root=new TrieNode('-');
        for(auto i:dictionary)
        {
           insertIntoTrie(root,i); 
        }
        int n=sentence.length();
        int j=0;
        for(int i=0;i<n;i++)
        {
           //process
        char curr=sentence[i];
          if(curr==' '||i==n-1)
          {
            int len = i - j + (i == n - 1 ? 1 : 0);
          
            string temp=sentence.substr(j,len);
          
            int TrieRootLen=searchInTrie(root,temp,0);
           
            if(TrieRootLen!=-1)
            {
                ans+=temp.substr(0,TrieRootLen);
                
            }
            else{
                ans+=temp;
            }

            if(i!=n-1)
            {
                ans+=" ";
            }
             j=i+1;
           
           
          }
         
    
        }
        return ans;

         
    }
};


//TOP K ELEMENTS




// Palindrome Pairs
//Brute Force
    bool isPal(string s)
    {
       int i=0;
       int j=s.length()-1;
       while(i<j)
       {
        if(s[i]!=s[j])
        {
            return false;
        }
        i++;
        j--;
       }
       return true;
    }
    vector<vector<int>> palindromePairs(vector<string>& words) {
        vector<vector<int>>ans;
        for(int i=0;i<words.size();i++)
        {

            string temp=words[i];
            for(int j=0;j<words.size();j++)
            {
                if(i==j)
                continue;

               string res=temp+words[j];
                if(isPal(res))
                {
                    ans.push_back({i,j});
                }
                
            }
        }
        return ans;
    }

    //optimised using tries
    class Solution {
public:
    class TrieNode {
    public:
        unordered_map<char, TrieNode*> children;
        int isTerminal;

        TrieNode() {
            isTerminal = -1;
        }
    };

    void insertIntoTrie(TrieNode* root, const string& word, int index, int pos = 0) {
        if (pos == word.size()) {
            root->isTerminal = index;
            return;
        }

        char ch = word[pos];
        if (!root->children.count(ch)) {
            root->children[ch] = new TrieNode();
        }

        insertIntoTrie(root->children[ch], word, index, pos + 1);
    }

    bool isPal(const string& s, int l, int r) {
        while (l < r) {
            if (s[l++] != s[r--]) return false;
        }
        return true;
    }

    void searchCase2(TrieNode* root, vector<int>& myPalindrome, string& path) {
        if (root->isTerminal != -1) {
            if (isPal(path, 0, path.size() - 1)) {
                myPalindrome.push_back(root->isTerminal);
            }
        }

        for (auto& child : root->children) {
            path.push_back(child.first);
            searchCase2(child.second, myPalindrome, path);
            path.pop_back();  // backtracking
        }
    }

    void search(TrieNode* root, const string& word, vector<int>& PalPair) {
        int n = word.size();
        for (int i = 0; i < n; i++) {
            if (root->isTerminal != -1) {
                if (isPal(word, i, n - 1)) {
                    PalPair.push_back(root->isTerminal);
                }
            }

            char ch = word[i];
            if (root->children.count(ch)) {
                root = root->children[ch];
            } else {
                return;
            }
        }

        string path;
        searchCase2(root, PalPair, path);
    }

    vector<vector<int>> palindromePairs(vector<string>& words) {
        TrieNode* root = new TrieNode();
        for (int i = 0; i < words.size(); i++) {
            string temp = words[i];
            reverse(temp.begin(), temp.end());
            insertIntoTrie(root, temp, i);
        }

        vector<vector<int>> ans;
        for (int i = 0; i < words.size(); i++) {
            vector<int> PalPair;
            search(root, words[i], PalPair);

            for (auto it : PalPair) {
                if (it != i) {
                    ans.push_back({i, it});
                }
            }
        }

        return ans;
    }
};

int main()
{
   
}
