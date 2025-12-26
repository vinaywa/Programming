#include <bits/stdc++.h>
using namespace std;
// Implement suffix trie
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
bool searchInTrie(TrieNode *root,string word)
{
   // base case
   if(word.length()==0)
   {
    return root->isTerminal;
   }

   //Main Logic
   char ch=word[0];
   TrieNode*child;
   if(root->children.count(ch))
   {
    child=root->children[ch];
   }
   else{
    return false;
   }
bool recKaAns=searchInTrie(child,word.substr(1));
return recKaAns;
}
bool isPrefix(TrieNode*root,string word)
{
    //base case
   if(word.length()==0)
   {
    return true;
   }


    //main logic my one case
    char ch=word[0];
    TrieNode*child;
    if(root->children.count(ch))
    {
       child=root->children[ch];
    }
    else{
        return false;
    }


    //recursive call 
    bool recKaAns=isPrefix(child,word.substr(1));
    return recKaAns;
}
class Trie {
public:
TrieNode* root;
    Trie() {
        root=new TrieNode('-');
    }
    
    void insert(string word) {
       insertIntoTrie(root,word);
    }
    
    bool search(string word) {
       return searchInTrie(root,word);
    }
    
    bool startsWith(string prefix) {
        return isPrefix(root,prefix);
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */

int main()
{
    
}